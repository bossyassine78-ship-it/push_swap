/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yhayyani <yhayyani@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/19 17:33:59 by yhayyani         #+#    #+#              */
/*   Updated: 2026/12/23 15:41:48 by yhayyani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_stack(t_stack *stack)
{
	if (stack->size < 2)
		return ;
	stack->head = stack->head->next;
}

void	ra(t_data *data)
{
	rotate_stack(&data->a);
	print_op(data, RA);
}

void	rb(t_data *data)
{
	rotate_stack(&data->b);
	print_op(data, RB);
}

void	rr(t_data *data)
{
	rotate_stack(&data->a);
	rotate_stack(&data->b);
	print_op(data, RR);
}
