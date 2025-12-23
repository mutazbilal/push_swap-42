#include "stack.h"

void	exec_sa(t_node_array *first)
{
	if (first == NULL || first->len < 2)
		return ;
	exchange_top_pair(first);
	write(1, "sa\n", 3);
}

void	exec_sb(t_node_array *second)
{
	if (second == NULL || second->len < 2)
		return ;
	exchange_top_pair(second);
	write(1, "sb\n", 3);
}

void	exec_ss(t_node_array *first, t_node_array *second)
{
	int	changed;

	changed = 0;
	if (first != NULL && first->len >= 2)
	{
		exchange_top_pair(first);
		changed = 1;
	}
	if (second != NULL && second->len >= 2)
	{
		exchange_top_pair(second);
		changed = 1;
	}
	if (changed)
		write(1, "ss\n", 3);
}

int	exec_pa(t_node_array *first, t_node_array *second)
{
	int	element;

	if (first == NULL || second == NULL)
		return (0);
	if (remove_front(second, &element) == 0)
		return (0);
	if (insert_front(first, element) == 0)
		return (0);
	write(1, "pa\n", 3);
	return (1);
}

int	exec_pb(t_node_array *first, t_node_array *second)
{
	int	element;

	if (first == NULL || second == NULL)
		return (0);
	if (remove_front(first, &element) == 0)
		return (0);
	if (insert_front(second, element) == 0)
		return (0);
	write(1, "pb\n", 3);
	return (1);
}

