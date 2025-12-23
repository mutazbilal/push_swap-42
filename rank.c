#include "stack.h"

static void	sort_array_ascending(int *numbers, int count)
{
	int	outer;
	int	inner;
	int	current;

	outer = 1;
	while (outer < count)
	{
		current = numbers[outer];
		inner = outer - 1;
		while (inner >= 0 && numbers[inner] > current)
		{
			numbers[inner + 1] = numbers[inner];
			inner--;
		}
		numbers[inner + 1] = current;
		outer++;
	}
}

static int	find_position(const int *sorted, int count, int target)
{
	int	idx;

	idx = 0;
	while (idx < count)
	{
		if (sorted[idx] == target)
			return (idx);
		idx++;
	}
	return (0);
}

int	assign_indices(t_node_array *first)
{
	int	*duplicate;
	int	idx;

	if (first == NULL || first->len <= 1)
		return (0);
	duplicate = (int *)malloc(sizeof(int) * first->len);
	if (duplicate == NULL)
		return (0);
	idx = 0;
	while (idx < first->len)
	{
		duplicate[idx] = first->arr[idx];
		idx++;
	}
	sort_array_ascending(duplicate, first->len);
	idx = 0;
	while (idx < first->len)
	{
		first->arr[idx] = find_position(duplicate, first->len, first->arr[idx]);
		idx++;
	}
	free(duplicate);
	return (1);
}

