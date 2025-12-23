#include "stack.h"

void	handle_two(t_node_array *first)
{
	if (first != NULL && first->len == 2 && first->arr[0] > first->arr[1])
		exec_sa(first);
}

void	handle_three(t_node_array *first)
{
	int	top;
	int	mid;
	int	bot;

	if (first == NULL || first->len != 3)
		return ;
	top = first->arr[0];
	mid = first->arr[1];
	bot = first->arr[2];
	if (top > mid && mid < bot && top < bot)
		exec_sa(first);
	else if (top > mid && mid > bot)
	{
		exec_sa(first);
		exec_rra(first);
	}
	else if (top > mid && mid < bot && top > bot)
		exec_ra(first);
	else if (top < mid && mid > bot && top < bot)
	{
		exec_sa(first);
		exec_ra(first);
	}
	else if (top < mid && mid > bot && top > bot)
		exec_rra(first);
}

static int	find_minimum_position(t_node_array *first)
{
	int	idx;
	int	min_pos;

	min_pos = 0;
	idx = 1;
	while (idx < first->len)
	{
		if (first->arr[idx] < first->arr[min_pos])
			min_pos = idx;
		idx++;
	}
	return (min_pos);
}

static void	move_to_front(t_node_array *first, int pos)
{
	if (pos <= first->len / 2)
	{
		while (pos > 0)
		{
			exec_ra(first);
			pos--;
		}
	}
	else
	{
		while (pos < first->len)
		{
			exec_rra(first);
			pos++;
		}
	}
}

void	handle_five(t_node_array *first, t_node_array *second)
{
	int	pos;

	if (first == NULL || second == NULL)
		return ;
	while (first->len > 3)
	{
		pos = find_minimum_position(first);
		move_to_front(first, pos);
		exec_pb(first, second);
	}
	handle_three(first);
	while (array_is_vacant(second) == 0)
		exec_pa(first, second);
}
