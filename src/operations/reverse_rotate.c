/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reverse_rotate.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 14:53:18 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/22 23:16:59 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	r_rotate_stack(t_stack *stack)
{
	if (stack->size < 2)
		return ;
	stack->head = stack->head->prev;
}

void	rra(t_data *data)
{
	r_rotate_stack(&data->a);
	print_op(data, RRA);
}

void	rrb(t_data *data)
{
	r_rotate_stack(&data->b);
	print_op(data, RRB);
}

void	rrb(t_data *data)
{
	r_rotate_stack(&data->a);
	r_rotate_stack(&data->b);
	print_op(data, RRR);
}
