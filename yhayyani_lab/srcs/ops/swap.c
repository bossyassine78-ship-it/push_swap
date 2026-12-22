#include "push_swap.h"

static void	swap_top(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	int		tmp;

	if (stack->size < 2)
		return ;
	first = stack->head;
	second = first->next;

	tmp = first->value;
	first->value = second->value;
	second->value = tmp;

	tmp = first->index;
	first->index = second->index;
	second->index = tmp;
}

void	sa(t_data *data)
{
	swap_top(&data->a);
	print_op(data, SA);
}

void	sb(t_data *data)
{
	swap_top(&data->b);
	print_op(data, SB);
}

void	ss(t_data *data)
{
	swap_top(&data->a);
	swap_top(&data->b);
	print_op(data, SS);
}