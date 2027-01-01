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

static int	flag_from_arg(char const *argv)
{
	if (!ft_strncmp(argv, "--simple", 9))
		return (SIMPLE);
	if (!ft_strncmp(argv, "--medium", 9))
		return (MEDIUM);
	if (!ft_strncmp(argv, "--complex", 10))
		return (COMPLEX);
	if (!ft_strncmp(argv, "--adaptive", 11))
		return (ADAPTIVE);
	if (!ft_strncmp(argv, "--bench", 8))
		return (BENCH);
	return (INVALID);
}

static int	set_flag(unsigned int flag, t_config *config)
{
	if (flag == BENCH)
	{
		if (config->bench == 1)
			return (0);
		config->bench = 1;
	}
	else if (flag > 0)
	{
		if (config->strategy != 0)
			return (0);
		config->strategy = flag;
	}
	return (1);
}

int	parse_flags(char **argv, t_config *config)
{
	unsigned int	i;
	unsigned int	flag;

	i = 1;
	while (argv[i])
	{
		flag = flag_from_arg(argv[i]);
		if (flag == INVALID)
			break ;
		if (!set_flag(flag, config))
			return (0);
		i++;
	}
	if (!config->strategy)
		config->strategy = ADAPTIVE;
	return (i);
}
