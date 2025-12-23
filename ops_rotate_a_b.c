#include "stack.h"

void	exec_ra(t_node_array *first)
{
	if (first == NULL || first->len < 2)
		return ;
	shift_up(first);
	write(1, "ra\n", 3);
}

void	exec_rra(t_node_array *first)
{
	if (first == NULL || first->len < 2)
		return ;
	shift_down(first);
	write(1, "rra\n", 4);
}

void	exec_rb(t_node_array *second)
{
	if (second == NULL || second->len < 2)
		return ;
	shift_up(second);
	write(1, "rb\n", 3);
}

void	exec_rrb(t_node_array *second)
{
	if (second == NULL || second->len < 2)
		return ;
	shift_down(second);
	write(1, "rrb\n", 4);
}

