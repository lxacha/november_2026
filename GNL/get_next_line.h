/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:19:42 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/20 16:21:43 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

#ifndef TRUE
#define TRUE 10 
#endif

#ifndef FALSE
#define FALSE 20 
#endif

#ifndef ERROR
#define ERROR 1 
#endif

#ifndef NO_ERROR 
#define NO_ERROR 0
#endif

#ifndef SAVED_BUFF 
#define SAVED_BUFF 2
#endif

#ifndef NO_NL
#define NO_NL 3
#endif

#ifndef BUFF_SIZE
#define BUFF_SIZE 10
#endif

typedef struct	s_line
{
	const char	*phrase;
	int	contain_nl;
	struct s_line	*prev;
	struct s_line	*head;
	struct s_line	*next;
}	t_line;

void	get_next_line(int fd);


#endif
