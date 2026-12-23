/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   indexing.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/22 23:31:50 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/22 23:31:50 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_index(t_stack *stack, int value)
{
	t_node	*current;
	int		index;
	int		i;

	current = stack->head;
	index = 0;
	i = 0;
	while (i < stack->size)
	{
		if (current->value < value)
			index++;
		current = current->next;
		i++;
	}
	return (index);
}

void	assign_index(t_stack *stack)
{
	t_node	*current;
	int		i;

	current = stack->head;
	i = 0;
	while (i < stack->size)
	{
		current->index = get_index(stack, current->value);
		current = current->next;
		i++;
	}
}

int	is_sorted(t_stack *stack)
{
	t_node	*node;
	int		i;

	node = stack->head;
	i = 1;
	while (i < stack->size)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
		i++;
	}
	return (1);
}
