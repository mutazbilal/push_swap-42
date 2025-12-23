#include "stack.h"

void	terminate_with_err(t_node_array *first, t_node_array *second)
{
	destroy_array(first);
	destroy_array(second);
	write(2, "Error\n", 6);
	exit(1);
}

