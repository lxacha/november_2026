/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:46:17 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/18 13:34:06 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	char_contain_newline(char *a)
{
	int	i;

	i = 0;
	while (a[i] != '\0')
	{
		if (a[i] == '\n')
			return (TRUE);
		i++;
	}
	return (FALSE);
}

void	len_to_nl(char *a, int *to_nl)
{
	int	i;

	i = 0;
	while (a[i] != '\n' || a[i] != '\0')
	{
		i++;
		to_nl++;
	}	 
}

char	*manage_read(char *a, int fd)
{
	char	*ret;
	//int	*to_nl;
	//int	n_read;
	t_line	*head;

	//*to_nl = 0;
	//n_read = -1;
	ret = malloc(sizeof(char) * (BUFF_SIZE+1));
	ret[BUFF_SIZE+1] = '\0';
	read(fd , a, BUFF_SIZE);
	head = init_lines(a , NULL, NULL);
	printf("\n%s\n",head->phrase);
	
	//while (char_contain_newline(a) == FALSE && n_read != 0 )
	//{
	//	read(fd , a, BUFF_SIZE);	
	//
	//}
	return (ret);	

}

void	get_next_line(int fd)
{
	char	*phrase;

	phrase = malloc(sizeof(char) * (BUFF_SIZE+1));
	phrase[BUFF_SIZE+1] = '\0';
	manage_read(phrase, fd);
//	read(fd, phrase, BUFF_SIZE);
//	printf("%s",phrase);
//	read(fd, phrase, BUFF_SIZE);
//	printf("%s",phrase);
//	free(phrase);
}
