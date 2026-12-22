#include "push_swap.h"
#include <stdio.h>

static void	show(t_stack *stack)
{
	t_node	*node;
	int		i;

	printf("   a (size %d): ", stack->size);
	node = stack->head;
	i = 0;
	while (i < stack->size)
	{
		printf("%d ", node->value);
		node = node->next;
		i++;
	}
	printf("\n");
}

static void	add_to_a(t_data *data, int value)
{
	add_back(&data->a, new_node(value));
}

int	main(void)
{
	t_data	data;
	int		i;

	setbuf(stdout, NULL);
	data.a.size = 0;
	data.b.size = 0;
	i = 0;
	while (i < 11)
		data.count[i++] = 0;
	add_to_a(&data, 3);
	add_to_a(&data, -2);
	add_to_a(&data, 1);
	printf("start:\n");
	show(&data.a);
	printf("ra:\n   printed: ");
	ra(&data);
	show(&data.a);
	// printf("ra:\n   printed: ");
	// ra(&data);
	// show(&data.a);
	// printf("ra:\n   printed: ");
	// ra(&data);
	// show(&data.a);
	printf("counter: ra = %d\n", data.count[RA]);
	free_stack(&data.a);
	return (0);
}