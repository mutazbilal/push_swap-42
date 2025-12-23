#include "stack.h"

void	exchange_top_pair(t_node_array *na)
{
	int	temp;

	if (na == NULL || na->len < 2)
		return ;
	temp = na->arr[0];
	na->arr[0] = na->arr[1];
	na->arr[1] = temp;
}

void	shift_up(t_node_array *na)
{
	int	head;
	int	idx;

	if (na == NULL || na->len < 2)
		return ;
	head = na->arr[0];
	idx = 0;
	while (idx < na->len - 1)
	{
		na->arr[idx] = na->arr[idx + 1];
		idx++;
	}
	na->arr[na->len - 1] = head;
}

void	shift_down(t_node_array *na)
{
	int	tail;
	int	idx;

	if (na == NULL || na->len < 2)
		return ;
	tail = na->arr[na->len - 1];
	idx = na->len - 1;
	while (idx > 0)
	{
		na->arr[idx] = na->arr[idx - 1];
		idx--;
	}
	na->arr[0] = tail;
}
