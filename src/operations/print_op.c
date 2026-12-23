/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_op.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 14:54:24 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/22 23:19:18 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_op(t_data *data, int op)
{
	static const char	*names[11] = {
		"sa\n", "sb\n", "ss\n", "pa\n", "pb\n",
		"ra\n", "rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"};
	int					len;

	len = 0;
	while (names[op][len])
		len++;
	write(1, names[op], len);
	data->count[op]++;
}
