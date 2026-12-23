#include "push_swap.h"

static void	put_num(long n)
{
	char	c;

	if (n >= 10)
		put_num(n / 10);
	c = '0' + n % 10;
	write(2, &c, 1);
}

static void	print_disorder(double disorder)
{
	int	percent;

	percent = (int)(disorder * 10000.0 + 0.5);
	write(2, "[bench] disorder: ", 18);
	put_num(percent / 100);
	write(2, ".", 1);
	if (percent % 100 < 10)
		write(2, "0", 1);
	put_num(percent % 100);
	write(2, "%\n", 2);
}

static void	print_strategy(int strategy, double disorder)
{
	if (strategy == 4)
	{
		write(2, "[bench] strategy: Adaptive / ", 29);
		if (disorder < 0.2)
			strategy = 1;
		else if (disorder < 0.5)
			strategy = 2;
		else
			strategy = 3;
	}
	else if (strategy == 1)
		write(2, "[bench] strategy: Simple / ", 27);
	else if (strategy == 2)
		write(2, "[bench] strategy: Medium / ", 27);
	else
		write(2, "[bench] strategy: Complex / ", 28);
	if (strategy == 1)
		write(2, "O(n²)\n", 7);
	else if (strategy == 2)
		write(2, "O(n√n)\n", 9);
	else
		write(2, "O(n log n)\n", 11);
}

static void	print_counts(t_data *data)
{
	static const char	*names[11] = {
		"sa", "sb", "ss", "pa", "pb", "ra", "rb", "rr", "rra", "rrb", "rrr"};
	int					i;

	i = 0;
	while (i < 11)
	{
		if (i == 0 || i == 5)
			write(2, "[bench] ", 8);
		write(2, names[i], ft_strlen(names[i]));
		write(2, ": ", 2);
		put_num(data->count[i]);
		if (i == 4 || i == 10)
			write(2, "\n", 1);
		else
			write(2, "  ", 2);
		i++;
	}
}

void	print_bench(t_data *data, double disorder)
{
	int		i;
	long	total;

	if (!data->config.bench)
		return ;
	i = 0;
	total = 0;
	while (i < 11)
	{
		total += data->count[i];
		i++;
	}
	print_disorder(disorder);
	print_strategy(data->config.strategy, disorder);
	write(2, "[bench] total_ops: ", 19);
	put_num(total);
	write(2, "\n", 1);
	print_counts(data);
}
