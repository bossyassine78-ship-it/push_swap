/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 14:54:29 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/22 23:16:54 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*take_top(t_stack *stack)
{
	t_node	*top;
	t_node	*next;
	t_node	*last;

	top = stack->head;
	if (stack->size == 1)
		stack->head = NULL;
	else
	{
		next = top->next;
		last = top->prev;
		last->next = next;
		next->prev = last;
		stack->head = next;
	}
	stack->size--;
	return (top);
}

static void	put_on_top(t_stack *stack, t_node *node)
{
	t_node	*top;
	t_node	*last;

	if (stack->size == 0)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		top = stack->head;
		last = top->prev;
		node->next = top;
		node->prev = last;
		top->prev = node;
		last->next = node;
	}
	stack->head = node;
	stack->size++;
}

void	pa(t_data *data)
{
	t_node	*node;

	if (data->b.size == 0)
		return ;
	node = take_top(&data->b);
	put_on_top(&data->a, node);
	print_op(data, PA);
}

void	pb(t_data *data)
{
	t_node	*node;

	if (data->a.size == 0)
		return ;
	node = take_top(&data->a);
	put_on_top(&data->b, node);
	print_op(data, PB);
}
