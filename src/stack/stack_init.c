/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack_init.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 16:17:06 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/17 16:31:52 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->prev = node;
	node->next = node;
	return (node);
}

void	add_back(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (stack->size == 0)
		stack->head = node;
	else
	{
		last = stack->head->prev;
		last->next = node;
		node->prev = last;
		node->next = stack->head;
		stack->head->prev = node;
	}
	stack->size++;
}
