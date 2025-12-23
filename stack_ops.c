#include "stack.h"

int	insert_front(t_node_array *na, int num)
{
	int	idx;

	if (na == NULL || array_is_maxed(na))
		return (0);
	idx = na->len;
	while (idx > 0)
	{
		na->arr[idx] = na->arr[idx - 1];
		idx--;
	}
	na->arr[0] = num;
	na->len++;
	return (1);
}

int	remove_front(t_node_array *na, int *dest)
{
	int	idx;

	if (na == NULL || array_is_vacant(na))
		return (0);
	if (dest != NULL)
		*dest = na->arr[0];
	idx = 0;
	while (idx < na->len - 1)
	{
		na->arr[idx] = na->arr[idx + 1];
		idx++;
	}
	na->len--;
	return (1);
}

int	peek_front(t_node_array *na, int *dest)
{
	if (na == NULL || array_is_vacant(na))
		return (0);
	if (dest != NULL)
		*dest = na->arr[0];
	return (1);
}

