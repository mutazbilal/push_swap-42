#include "stack.h"

int	verify_ascending(t_node_array *first)
{
	int	idx;

	if (first == NULL || first->len < 2)
		return (1);
	idx = 0;
	while (idx < first->len - 1)
	{
		if (first->arr[idx] > first->arr[idx + 1])
			return (0);
		idx++;
	}
	return (1);
}

int	locate_largest(t_node_array *na)
{
	int	idx;
	int	max_idx;

	max_idx = 0;
	idx = 1;
	while (idx < na->len)
	{
		if (na->arr[idx] > na->arr[max_idx])
			max_idx = idx;
		idx++;
	}
	return (max_idx);
}

void	smart_rotate_first(t_node_array *first, int pos)
{
	int	moves;

	if (pos <= first->len / 2)
	{
		moves = pos;
		while (moves > 0)
		{
			exec_ra(first);
			moves--;
		}
	}
	else
	{
		moves = first->len - pos;
		while (moves > 0)
		{
			exec_rra(first);
			moves--;
		}
	}
}

