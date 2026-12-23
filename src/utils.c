#include "push_swap.h"

int	print_errors(int *value)
{
	free(value);
	write(2, "Error\n", 6);
	return (1);
}

void	init_data(t_data *data)
{
	int	i;

	i = 0;
	data->a.head = NULL;
	data->a.size = 0;
	data->b.head = NULL;
	data->b.size = 0;
	data->config.strategy = 0;
	data->config.bench = 0;
	while (i < 11)
	{
		data->count[i] = 0;
		i++;
	}
}