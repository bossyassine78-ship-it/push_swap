/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   counter.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:54:55 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/23 19:10:14 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_strategy(t_data *data)
{
	if (data->config.strategy == 1)
		write(2, "[bench] strategy: Simple / O(n²)\n", 34);
	else if (data->config.strategy == 2)
		write(2, "[bench] strategy: Medium / O(n√n)\n", 36);
	else if (data->config.strategy == 3)
		write(2, "[bench] strategy: Complex / O(n log n)\n", 39);
	else if (data->config.strategy == 4)
	{
		if (data->disorder < 0.2)
			write(2, "[bench] strategy: Adaptive / O(n²)\n", 36);
		else if (data->disorder < 0.5)
			write(2, "[bench] strategy: Adaptive / O(n√n)\n", 38);
		else
			write(2, "[bench] strategy: Adaptive / O(n log n)\n", 40);
	}
}

void	print_counts(t_data *data)
{
	static const char	*names[11] = {
		"sa: ", "sb: ", "ss: ", "pa: ", "pb: ",
		"ra: ", "rb: ", "rr: ", "rra: ", "rrb: ", "rrr: "};
	int					i;

	i = 0;
	while (i < 11)
	{
		if (i == 0 || i == 5)
			write(2, "[bench] ", 8);
		write(2, names[i], ft_strlen(names[i]));
		put_number(data->count[i]);
		if (i == 4 || i == 10)
			write(2, "\n", 1);
		else
			write(2, "  ", 2);
		i++;
	}
}