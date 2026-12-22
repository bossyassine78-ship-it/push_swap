#include "push_swap.h"

static void r_rotate_stack(t_stack *stack)
{
    if (stack->size < 2)
        return;
    stack->head = stack->head->prev;
}

void rra(t_data *data)
{
    r_rotate_stack(&data->a);
    print_op(data, RRA);
}

void rrb(t_data *data)
{
    r_rotate_stack(&data->b);
    print_op(data,RRB);
}
void rrb(t_data *data)
{
    r_rotate_stack(&data->a);
    r_rotate_stack(&data->b);
    print_op(data,RRR);
}