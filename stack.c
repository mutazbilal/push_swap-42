#include "stack.h"

t_node_array	*create_array(int max)
{
	t_node_array	*na;

	na = (t_node_array *)malloc(sizeof(t_node_array));
	if (na == NULL)
		return (NULL);
	na->arr = (int *)malloc(sizeof(int) * max);
	if (na->arr == NULL)
	{
		free(na);
		return (NULL);
	}
	na->len = 0;
	na->max_len = max;
	return (na);
}

void	destroy_array(t_node_array *na)
{
	if (na == NULL)
		return ;
	free(na->arr);
	free(na);
}

int	array_is_vacant(t_node_array *na)
{
	if (na == NULL || na->len == 0)
		return (1);
	return (0);
}

int	array_is_maxed(t_node_array *na)
{
	if (na != NULL && na->len == na->max_len)
		return (1);
	return (0);
}

