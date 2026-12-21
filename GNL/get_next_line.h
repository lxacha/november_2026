/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:19:42 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/21 14:04:47 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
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
*/

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>

# ifndef SEP
# define SEP '\n'
# endif

# ifndef BUFFER_SIZE
# define BUFFER_SIZE 20
# endif

char	*get_next_line(int fd);
char	*ft_strchr(char *str, int c);
char	*ft_strjoin(char *s1, char const *s2);
char	*free_all(char *s1, char *s2);
char	*get_line(char *save);
int	ft_strlen(const char *s);
char	*ft_substr(char *s, int start ,int len);

#endif
