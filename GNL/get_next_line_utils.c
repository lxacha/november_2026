/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 10:18:45 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/21 14:32:45 by leolefeb         ###   ########.fr       */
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


char	*ft_strchr(char *s, int c)
{
	size_t	i;

	if (s == NULL)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c)
			return (&s[i]);
		i++;
	}
	return (NULL);
}

char	*ft_strcpy(char *dest, const char *src)
{
	int	i;

	if (src == NULL)
	{
		dest[0] = '\0';
		return (dest);
	}
	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}


char	*ft_strjoin(char *s1, char const *s2)
{
	size_t	save_len;
	size_t	buf_len;
	char	*dest;

	save_len = ft_strlen(s1);
	buf_len = ft_strlen(s2);
	dest = malloc(sizeof(char) * (save_len + buf_len + 1));
	if (dest == NULL)
	{
		free(s1);
		return (NULL);
	}
	ft_strcpy(dest, s1);
	ft_strcpy(dest + save_len, s2);
	free(s1);
	return (dest);

}


char	*ft_substr(char *s, int start ,int len)
{
	char	*ret;
	int	i;

	i = 0;
	if (s == NULL || (ft_strlen(s) <= start))
		return (NULL);
	while (s[start+i] != '\0' && i != len)
		i++;
	if (i == 0)
		return (NULL);
	ret = malloc(sizeof(char) * i+1);
	i = 0;
	while (s[start+i] != '\0' && i < len)
	{
		ret[i] = s[start+i];
		i++;
	}
	ret[i] = '\0';
	return (ret);
}

char	*get_line(char *save)
{
	char	*line;
	char	*sep;
	int	len;

	sep = ft_strchr(save ,SEP);
	if (sep != NULL)
		len = sep - save + 1;
	else
		len = ft_strlen(save);
	line = ft_substr(save, 0 , len);
	return (line);
}
