/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manage_lines.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:04:21 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/20 15:06:59 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	write_in(char *a, char *current)
{
	int	i;

	i = 0;
	while (a[i] != '\0')
	{
		current[i] = a[i];
		i++;
	}
}

t_line	*new_line(char *a)
{
	t_line *newline;
	char *current;

	newline = malloc(sizeof(t_line));
	
	current = malloc(sizeof(char) * (BUFF_SIZE+1));
	current[BUFF_SIZE+1] = '\0';
	write_in(a , current);
	newline->phrase = current;

	return (newline);
}

t_stack	*init_stack(t_stack *stack)
{
	stack = malloc(sizeof(t_stack));
	return (stack);
}


t_line	*init_lines(char *a, t_line *prev_line, t_line *next_line, t_stack *stack)
{
	t_line	*new_node;

	new_node = new_line(a);
	if (prev_line != NULL)
	{
		new_node->prev = prev_line;
	}
	else 
		*stack->head = new_node;
	if (next_line != NULL)
		new_node->next = next_line;	
	*stack->tail = new_node;
	return (new_node);
}
