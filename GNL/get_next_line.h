/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:19:42 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/17 13:24:39 by leolefeb         ###   ########.fr       */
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
	char	*phrase;
	int	contain_nl;
	struct s_line	*prev;
	struct s_line	*head;
	struct s_line	*next;
}	t_line;

void	get_next_line(int fd);
int	char_contain_newline(char *a);
char	*manage_read(char *a, int fd);
void	init_lines(char *a, t_line *new_node, t_line *prev_line, t_line *next_line);
void	write_in(char *a, char *current);


#endif
