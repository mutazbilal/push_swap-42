#ifndef STACK_H
# define STACK_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node_array
{
	int	*arr;
	int	len;
	int	max_len;
}	t_node_array;

t_node_array	*create_array(int max);
void			destroy_array(t_node_array *na);
int				array_is_vacant(t_node_array *na);
int				array_is_maxed(t_node_array *na);

int				insert_front(t_node_array *na, int num);
int				remove_front(t_node_array *na, int *dest);

void			exec_sa(t_node_array *first);
void			exec_sb(t_node_array *second);
void			exec_ss(t_node_array *first, t_node_array *second);
int				exec_pa(t_node_array *first, t_node_array *second);
int				exec_pb(t_node_array *first, t_node_array *second);

void			exec_ra(t_node_array *first);
void			exec_rb(t_node_array *second);
void			exec_rr(t_node_array *first, t_node_array *second);
void			exec_rra(t_node_array *first);
void			exec_rrb(t_node_array *second);
void			exec_rrr(t_node_array *first, t_node_array *second);

int				load_into_array(int count, char **args, t_node_array *first);
int				verify_ascending(t_node_array *first);
void			terminate_with_err(t_node_array *first, t_node_array *second);
int				safe_str_to_int(const char *input, int *result);

void			handle_two(t_node_array *first);
void			handle_three(t_node_array *first);
void			handle_five(t_node_array *first, t_node_array *second);

int				assign_indices(t_node_array *first);
int				process_chunks(t_node_array *first, t_node_array *second,
					int divisions);

int				locate_largest(t_node_array *na);
void			smart_rotate_first(t_node_array *first, int pos);

int				char_is_whitespace(char ch);
int				char_is_numeric(char ch);

void			exchange_top_pair(t_node_array *na);
void			shift_up(t_node_array *na);
void			shift_down(t_node_array *na);

int				check_duplicates(const int *nums, int count);
int				count_arguments(int count, char **args);

#endif
