/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:19:42 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/21 22:29:51 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdio.h>
# ifndef SEP
# define SEP '\n'
# endif
# ifndef BUFFER_SIZE
# define BUFFER_SIZE 20
# endif

char		*get_next_line(int fd);
char		*ft_strchr(char *str, int c);
char		*ft_strjoin(char *s1, char const *s2);
char		*free_all(char *s1, char *s2);
char		*get_line(char *save);
char		*ft_substr(char *s, int start, int len);
int			ft_strlen(const char *s);

#endif
