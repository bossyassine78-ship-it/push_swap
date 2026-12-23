/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   medium.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yhayyani <yhayyani@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 15:36:38 by yhayyani         #+#    #+#              */
/*   Updated: 2026/12/23 15:54:45 by yhayyani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while ((long) i * i < n)
		i++;
	return (i);
}

static void	push_bucket(t_data *data, int start, int end)
{
	int	remaining;

	remaining = end - start;
	while (remaining > 0)
	{
		if (data->a.head->index >= start && data->a.head->index < end)
		{
			pb(data);
			remaining--;
		}
		else
			ra(data);
	}
}

static void	push_all_buckets(t_data *data)
{
	int	size;
	int	bucket_size;
	int	start;
	int	end;

	size = data->a.size;
	start = 0;
	bucket_size = ft_sqrt(size);
	while (start < size)
	{
		end = start + bucket_size;
		if (end > size)
			end = size;
		push_bucket(data, start, end);
		start = end;
	}
}

void	meduim(t_data *data)
{
	int	bucket_size;

	if (data->a.size <= 1)
		return ;
	bucket_size = ft_sqrt(data->a.size);
	push_all_buckets(data);
	pull_all_buckets(data, bucket_size);
}
