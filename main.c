#include "stack.h"

static int	determine_divisions(int total)
{
	if (total <= 100)
		return (5);
	return (10);
}

static int	execute_large_sort(t_node_array *first, t_node_array *second)
{
	int	div_count;

	div_count = determine_divisions(first->len);
	return (process_chunks(first, second, div_count));
}

static void	execute_small_sort(t_node_array *first, t_node_array *second)
{
	if (first->len == 2)
		handle_two(first);
	else if (first->len == 3)
		handle_three(first);
	else if (first->len <= 5)
		handle_five(first, second);
}

static int	initialize_arrays(int ac, char **av, t_node_array **first,
		t_node_array **second)
{
	int	arg_count;

	arg_count = count_arguments(ac, av);
	if (arg_count <= 0)
		return (0);
	*first = create_array(arg_count);
	*second = create_array(arg_count);
	if (*first == NULL || *second == NULL)
		return (0);
	if (load_into_array(ac, av, *first) == 0)
		return (0);
	return (1);
}

int	main(int ac, char **av)
{
	t_node_array	*first;
	t_node_array	*second;

	if (ac < 2)
		return (0);
	first = NULL;
	second = NULL;
	if (initialize_arrays(ac, av, &first, &second) == 0)
		terminate_with_err(first, second);
	if (verify_ascending(first) == 0)
	{
		if (first->len <= 5)
			execute_small_sort(first, second);
		else
		{
			if (execute_large_sort(first, second) == 0)
				terminate_with_err(first, second);
		}
	}
	destroy_array(first);
	destroy_array(second);
	return (0);
}
