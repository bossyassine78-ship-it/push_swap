#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->prev = node;
	node->next = node;
	return (node);
}

void	add_back(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (stack->size == 0)
		stack->head = node;
	else
	{
		last = stack->head->prev;
		last->next = node;
		node->prev = last;
		node->next = stack->head;
		stack->head->prev = node;
	}
	stack->size++;
}

void	free_stack(t_stack *stack)
{
	t_node	*tmp;

	while (stack->size > 1)
	{
		tmp = stack->head;
		stack->head = stack->head->next;
		free(tmp);
		stack->size--;
	}
	free(stack->head);
	stack->head = NULL;
	stack->size = 0;
}