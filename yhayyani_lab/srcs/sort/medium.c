#include "push_swap.h"

static int get_bucket_size(int n)
{
    int i;

    i = 1;
    while (i * i < n)
        i++;
    return (i);
}

static void push_bucket(t_data *data, int start, int end)
{
    int remaining;

    remaining = end - start;

    while (remaining > 0)
    {
        if (data->a.head->index >= start && data->a.head->index < end)
        {
            pb(data);
            remaining--;
        }
        else
        {
            ra(data);
        }
    }
}

static void push_all_buckets(t_data *data)
{
    int size;
    int bucket_size;
    int start;
    int end;

    size = data->a.size;
    start = 0;
    bucket_size = get_bucket_size(size);
    while (start < size)
    {
        end = start + bucket_size;
        if (end > size)
            end = size;
        push_bucket(data, start, end);
        start = end;
    }
}

static int find_max_position(t_stack *stack, int count)
{
    t_node *node;
    int max_index;
    int max;
    int i;
    node = stack->head;
    max_index = node->index;
    max = 0;
    i = 0;
    while (i < count)
    {
        if (max_index < node->index)
        {
            max_index = node->index;
            max = i;
        }
        node = node->next;
        i++;
    }
    return (max);
}

static void pull_bucket(t_data *data, int count)
{
    int max;
    int i;
    while (count)
    {
        max = find_max_position(&data->b, count);
        i = max;
        while (max--)
        {
            rb(data);
        }
        pa(data);
        while (i--)
        {
            rrb(data);
        }
        
        count--;
    }
}
static void pull_all_buckets(t_data *data)
{
    int bucket_size;
    int count;

    bucket_size = get_bucket_size(data->b.size);
    
    while (data->b.size > 0)
    {
        count = data->b.size % bucket_size;
        if (count == 0 )
            count =  bucket_size;
        pull_bucket(data,count);
    }
}
void bucket_sort(t_data *data)
{
    if (data->a.size <= 1)
        return;
    push_all_buckets(data);
    pull_all_buckets(data);
}