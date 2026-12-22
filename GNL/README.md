*This project has been created as part of the 42 curriculum by leolefeb.*

# Get Next Line

## Description

`get_next_line` is a C function that returns one line at a time from a file descriptor. Its goal is to practise static variables, `read()` and manual memory management.

```c
char *get_next_line(int fd);
```

- Each call returns the next line, including its `\n`. The last line has no `\n` if the file does not end with one.
- It returns `NULL` when there is nothing left to read or when an error occurs.
- The caller must `free()` every returned line.

| File | Content |
|---|---|
| `get_next_line.c` | Main function, reading and saving of the leftover |
| `get_next_line_utils.c` | String helpers and line extraction |
| `get_next_line.h` | Prototypes and default macros |

## Instructions

Add `#include "get_next_line.h"` to your program, then compile it with the two source files:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c your_main.c
./a.out
```

`BUFFER_SIZE` is the number of bytes requested from each `read()` call. It can be omitted, in which case it defaults to 20.

Usage example:

```c
char *line;

line = get_next_line(fd);
while (line != NULL)
{
    printf("%s", line);
    free(line);
    line = get_next_line(fd);
}
```

Use `fd = 0` to read from standard input.

## Algorithm

`read()` returns blocks of bytes that do not match line boundaries: one block may hold part of a line, or several lines. A static pointer, `save`, keeps the bytes already read but not yet returned.

1. **Fill.** While `save` contains no `\n`, read up to `BUFFER_SIZE` bytes into a temporary buffer and append them to `save`. Stop at end of file or on a read error.
2. **Extract.** Copy `save` up to and including the first `\n` (or all of it if there is none). This is the returned line.
3. **Keep the rest.** Replace `save` with what follows that line, or free it if nothing remains.

### Justification

- A static variable keeps its value between calls, so no byte is lost and no global variable or `lseek()` is needed.
- Reading stops as soon as a line is available, so the whole file is not loaded in advance.
- The temporary buffer is on the heap, so a very large `BUFFER_SIZE` does not overflow the stack.
- **Trade-off:** `save` is reallocated, copied and searched after every read. This is simple, but the cost grows quadratically for a very long line with a very small `BUFFER_SIZE`.

## Resources

- `man 2 read`, `man 2 open`, `man 3 malloc`
- [Static variables (Wikipedia)](https://en.wikipedia.org/wiki/Static_variable)
- [read() specification (POSIX)](https://pubs.opengroup.org/onlinepubs/9699919799/functions/read.html)
- with uses of my knowledge and experience (pushswap already pushed).
- My friends and colleagues. (peer to peer).

### Use of AI

Claude (Anthropic) used to draft this README, including the algorithm explanation.
