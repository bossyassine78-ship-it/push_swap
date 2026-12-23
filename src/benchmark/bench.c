/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:38:15 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/23 19:11:45 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	total_operations(t_data *data)
{
	long	count;
	int		i;

	i = 0;
	count = 0;
	while (i < 11)
	{
		count += data->count[i];
		i++;
	}
	return (count);
}

void	put_number(long n)
{
	char	c;

	if (n >= 10)
		put_number(n / 10);
	c = (n % 10) + '0';
	write(2, &c, 1);
}

static void	print_total(t_data *data)
{
	long	total;

	total = total_operations(data);
	write(2, "[bench] total_ops: ", 19);
	put_number(total);
	write(2, "\n", 1);
}

static void	print_disorder(t_data *data)
{
	int	percent;

	percent = (int)(data->disorder * 10000 + 0.5);
	write(2, "[bench] disorder: ", 18);
	put_number(percent / 100);
	write(2, ".", 1);
	if (percent % 100 < 10)
		write(2, "0", 1);
	put_number(percent % 100);
	write(2, "%\n", 2);
}

void	print_bench(t_data *data)
{
	if (!data->config.bench)
		return ;
	print_disorder(data);
	print_strategy(data);
	print_total(data);
	print_counts(data);
}
