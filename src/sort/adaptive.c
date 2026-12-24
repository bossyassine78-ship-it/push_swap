#include "push_swap.h"

void	run_sort(t_data *data)
{
	int	strategy;

	if (is_sorted(&data->a))
		return ;
	strategy = data->config.strategy;
	if (strategy == 4)
	{
		if (data->disorder < 0.2)
			strategy = 1;
		else if (data->disorder < 0.5)
			strategy = 2;
		else
			strategy = 3;
	}
	if (strategy == 1)
		simple(data);
	else if (strategy == 2)
		meduim(data);
	else if (strategy == 3)
		complex(data);
}