/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:08:18 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/23 19:17:53 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		*value;
	int		count;
	t_data	data;

	if (argc == 1)
		return (0);
	init_data(&data);
	value = parse_input(argv, &data.config, &count);
	if (!value)
		return (print_errors(NULL));
	if (!validate_numbers(value, count)
		|| !build_stack(&data.a, value, count))
		return (print_errors(value));
	data.disorder = compute_disorder(value, count);
	free(value);
	assign_index(&data.a);
	run_sort(&data);
	print_bench(&data);
	free_stack(&data.a);
	free_stack(&data.b);
	return (0);
}
