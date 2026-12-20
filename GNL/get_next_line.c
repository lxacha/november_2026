/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:01:11 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/20 16:54:27 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	manage_read(int fd, char *to_ret)
{
	char	*current_read;
	char	*saved;

	if (saved_qm(saved) == TRUE && contain_nl(saved) == TRUE)
		extract_to_nl(fd, to_ret, saved);
	else if (saved_qm(saved) == TRUE && contain_nl(saved) == FALSE && contain_nl(current_read) == TRUE)
		cat_n_read(fd, to_ret, current_read, saved);
	else if (saved_qm(saved) == TRUE && contain_nl(saved) == FALSE && contain_nl(current_read) == FALSE)
		cat_n_read(fd, to_ret, current_read, saved);
	else if (saved_qm(saved) == FALSE && contain_nl(saved) == FALSE && contain_nl(current_read) == FALSE)
		save_n_read(fd, saved, current_read);
}

void	get_next_line(int fd)
{
	char	*to_ret;
	int	state;

	state = 0;

	state = manage_read(fd, to_ret);
	if (state != ERROR)
	{
		while (state != NO_NL && state != ERROR)
			state = manage_read(fd, to_ret);
	}
	return (to_ret);
}
