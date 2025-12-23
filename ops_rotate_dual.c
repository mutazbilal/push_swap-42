#include "stack.h"

void	exec_rr(t_node_array *first, t_node_array *second)
{
	int	executed;

	executed = 0;
	if (first != NULL && first->len >= 2)
	{
		shift_up(first);
		executed = 1;
	}
	if (second != NULL && second->len >= 2)
	{
		shift_up(second);
		executed = 1;
	}
	if (executed)
		write(1, "rr\n", 3);
}

void	exec_rrr(t_node_array *first, t_node_array *second)
{
	int	executed;

	executed = 0;
	if (first != NULL && first->len >= 2)
	{
		shift_down(first);
		executed = 1;
	}
	if (second != NULL && second->len >= 2)
	{
		shift_down(second);
		executed = 1;
	}
	if (executed)
		write(1, "rrr\n", 4);
}

