/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parce_flags.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 16:07:41 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/17 16:31:41 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_flag(unsigned int stock, t_config *config)
{
	if (stock == 5)
	{
		if (config->bench == 1)
			return (0);
		config->bench = 1;
	}
	else if (stock > 0)
	{
		if (config->strategy != 0)
			return (0);
		config->strategy = stock;
	}
	return (1);
}

int	parse_flags(char **argv, t_config *config)
{
	unsigned int	i;
	unsigned int	stock;

	i = 1;
	while (argv[i])
	{
		stock = is_valid(argv[i]);
		if (stock == 0)
			break ;
		if (!set_flag(stock, config))
			return (0);
		i++;
	}
	if (config->strategy == 0)
		config->strategy = 4;
	return (i);
}

int	is_valid(char const *argv)
{
	if (!ft_strncmp(argv, "--simple", 9))
		return (1);
	else if (!ft_strncmp(argv, "--medium", 9))
		return (2);
	else if (!ft_strncmp(argv, "--complex", 10))
		return (3);
	else if (!ft_strncmp(argv, "--adaptive", 11))
		return (4);
	else if (!ft_strncmp(argv, "--bench", 8))
		return (5);
	return (0);
}
