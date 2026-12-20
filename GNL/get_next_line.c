/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:46:17 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/20 15:04:39 by leolefeb         ###   ########.fr       */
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

void	attach_next_node(t_line *head, char *a, t_stack *stack)
{
	t_line	*new_node;

	if (stack->tail)
		new_node = init_lines(a, *stack->tail, NULL, stack);
}
//
//void	tmp_print(t_stack *stack)
//{
//	while (stack->head)
//	{
//		printf("%s", (*stack->head)->phrase);
//		*stack->head = (*stack->head)->next;
//	}
//}

char	*manage_read(char *a, int fd)
{
	char	*ret;
	t_line	*head;
	t_stack	*stack;
	int	state;

	stack = init_stack(stack);
	state = 0;
	ret = malloc(sizeof(char) * (BUFF_SIZE+1));
	ret[BUFF_SIZE+1] = '\0';
	state =	read(fd , a, BUFF_SIZE);
	head = init_lines(a , NULL, NULL, stack);
	//printf("\n%s\n",head->phrase);
	if (state != 0)
	{
		state = read(fd , a, BUFF_SIZE);
		attach_next_node(head, a, stack);
	}	
	//tmp_print(stack);
	return (ret);	

}

void	get_next_line(int fd)
{
	char	*phrase;

	phrase = malloc(sizeof(char) * (BUFF_SIZE+1));
	phrase[BUFF_SIZE+1] = '\0';
	manage_read(phrase, fd);
}
