/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:19:42 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/20 14:56:04 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

#ifndef TRUE
#define TRUE 1 
#endif

#ifndef FALSE
#define FALSE 0
#endif

#ifndef BUFF_SIZE
#define BUFF_SIZE 10
#endif

typedef struct	s_line
{
	const char	*phrase;
	int	contain_nl;
	const struct s_line	*prev;
	const struct s_line	*head;
	const struct s_line	*next;
}	t_line;

typedef struct	s_stack
{
	struct	s_line	**head;
	struct	s_line	**tail;
}	t_stack;

void	get_next_line(int fd);
t_stack	*init_stack(t_stack *stack);
int	char_contain_newline(char *a);
char	*manage_read(char *a, int fd);
t_line	*init_lines(char *a, t_line *prev_line, t_line *next_line, t_stack *stack);
void	write_in(char *a, char *current);


#endif
