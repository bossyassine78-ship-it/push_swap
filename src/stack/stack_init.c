#include "push_swap.h"

void stack_prev(t_stack **stack, t_stack **link)
{
    (*stack)->prev = *link;
    (*link)->next = *stack;
}

t_stack *stack_new(int value)
{
    t_stack *node;
    node = malloc(sizeof(t_stack));
    if (!node)
        return (NULL);
    node->value = value;
    node->next = NULL;
    node->prev = NULL;
    return (node);
}

t_stack *stack(int *nodes, int numbers)
{
    int n = 0;
    t_stack *stack;
    t_stack *link;
    t_stack *tmp;
    t_stack *head;

    while (n < numbers)
    {
        link = stack_new(nodes[n]);
        if (n == 0)
            head = link;
        stack = stack_new(nodes[++n]);
        stack_prev(&stack, &link);
        if (n > 1 && link->prev == NULL)
        {
            link->prev = tmp;
            tmp->next = link;
        }
        tmp = stack;
        n++;
    }
    return (head);
}