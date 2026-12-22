#include "push_swap.h"

void	  print_op(t_data *data, int op)
{
	static char	*names[11] = {
		"sa\n", "sb\n", "ss\n",
		"pa\n", "pb\n",
		"ra\n", "rb\n", "rr\n",
		"rra\n", "rrb\n", "rrr\n"};
	int			len;

	if (op >= RRA)
		len = 4;
	else
		len = 3;
	write(1, names[op], len);
	data->count[op]++;
}