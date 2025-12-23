#include "stack.h"

static int	search_nearest_in_bounds(t_node_array *first, int lower, int upper)
{
	int	front;
	int	back;

	front = 0;
	back = first->len - 1;
	while (front <= back)
	{
		if (first->arr[front] >= lower && first->arr[front] < upper)
			return (front);
		if (first->arr[back] >= lower && first->arr[back] < upper)
			return (back);
		front++;
		back--;
	}
	return (-1);
}

static void	transfer_by_chunks(t_node_array *first, t_node_array *second,
		int segment, int total)
{
	int	lower;
	int	upper;
	int	moved;
	int	pos;

	lower = 0;
	upper = segment;
	moved = 0;
	while (moved < total)
	{
		pos = search_nearest_in_bounds(first, lower, upper);
		if (pos < 0)
		{
			lower = upper;
			upper = upper + segment;
			if (upper > total)
				upper = total;
			continue ;
		}
		smart_rotate_first(first, pos);
		exec_pb(first, second);
		if (second->len > 1 && second->arr[0] < (lower + upper) / 2)
			exec_rb(second);
		moved++;
	}
}

static void	return_to_first(t_node_array *first, t_node_array *second)
{
	int	pos;
	int	moves;

	while (array_is_vacant(second) == 0)
	{
		pos = locate_largest(second);
		if (pos <= second->len / 2)
		{
			moves = pos;
			while (moves > 0)
			{
				exec_rb(second);
				moves--;
			}
		}
		else
		{
			moves = second->len - pos;
			while (moves > 0)
			{
				exec_rrb(second);
				moves--;
			}
		}
		exec_pa(first, second);
	}
}

int	process_chunks(t_node_array *first, t_node_array *second, int divisions)
{
	int	total;
	int	segment;

	if (first == NULL || second == NULL || first->len <= 1)
		return (0);
	if (assign_indices(first) == 0)
		return (0);
	total = first->len;
	if (divisions < 1)
		divisions = 1;
	segment = (total + divisions - 1) / divisions;
	transfer_by_chunks(first, second, segment, total);
	return_to_first(first, second);
	return (1);
}

