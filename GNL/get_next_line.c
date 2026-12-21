/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:01:11 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/21 22:17:49 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	if (s == NULL)
		return (0);
	while (s[i] != '\0')
		i++;
	return (i);
}

char	*free_all(char *s1, char *s2)
{
	free(s1);
	free(s2);
	return (NULL);
}

char	*update_save(char *s)
{
	char	*re_save;
	char	*sep;
	int		start;
	int		len;

	sep = ft_strchr(s, SEP);
	if (sep == NULL)
		return (free_all(s, NULL));
	start = sep - s +1;
	len = ft_strlen(s) - start;
	re_save = ft_substr(s, start, len);
	free(s);
	return (re_save);
}

char	*read_save(int fd, char *save)
{
	char	*buffer;
	int		bytes_read;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (buffer == NULL)
		return (free_all(save, buffer));
	bytes_read = 1;
	while (ft_strchr(save, SEP) == NULL && bytes_read > 0)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
			return (free_all(save, buffer));
		buffer[bytes_read] = '\0';
		save = ft_strjoin(save, buffer);
		if (save == NULL)
			return (free_all(save, buffer));
	}
	free(buffer);
	if (save[0] == '\0')
		return (free_all(save, NULL));
	return (save);
}

char	*get_next_line(int fd)
{
	static char	*save;
	char		*line;
	int			rest;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	save = read_save(fd, save);
	if (save == NULL)
		return (NULL);
	line = get_line(save);
	if (line == NULL)
	{
		save = free_all(save, NULL);
		return (NULL);
	}
	rest = 0;
	if (save[ft_strlen(line)] != '\0')
		rest = 1;
	if (rest == 1)
	{
		save = update_save(save);
		if (save == NULL)
			free_all(line, NULL);
	}
	else
		save = free_all(save, NULL);
	return (line);
}
