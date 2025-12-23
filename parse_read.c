#include "stack.h"

static int	convert_token(const char *ptr, int length, int *out)
{
	char	*buffer;
	int		idx;
	int		value;

	buffer = (char *)malloc((size_t)length + 1);
	if (buffer == NULL)
		return (0);
	idx = 0;
	while (idx < length)
	{
		buffer[idx] = ptr[idx];
		idx++;
	}
	buffer[length] = '\0';
	if (safe_str_to_int(buffer, &value) == 0)
	{
		free(buffer);
		return (0);
	}
	free(buffer);
	*out = value;
	return (1);
}

static int	extract_tokens(const char *str, int *numbers, int *pos)
{
	const char	*start;
	const char	*end;
	int			length;
	int			value;

	start = str;
	while (*start)
	{
		while (*start && char_is_whitespace(*start))
			start++;
		if (*start == '\0')
			break ;
		end = start;
		while (*end && char_is_whitespace(*end) == 0)
			end++;
		length = (int)(end - start);
		if (convert_token(start, length, &value) == 0)
			return (0);
		numbers[*pos] = value;
		(*pos)++;
		start = end;
	}
	return (1);
}

static int	populate_values(int count, char **args, int *numbers, int *total)
{
	int	idx;
	int	pos;

	pos = 0;
	idx = 1;
	while (idx < count)
	{
		if (extract_tokens(args[idx], numbers, &pos) == 0)
			return (0);
		idx++;
	}
	*total = pos;
	return (1);
}

static int	gather_all_values(int count, char **args, int **out, int *out_count)
{
	int	*numbers;
	int	arg_total;

	arg_total = count_arguments(count, args);
	if (arg_total <= 0)
		return (0);
	numbers = (int *)malloc(sizeof(int) * arg_total);
	if (numbers == NULL)
		return (0);
	if (populate_values(count, args, numbers, out_count) == 0)
	{
		free(numbers);
		return (0);
	}
	*out = numbers;
	return (1);
}

int	load_into_array(int count, char **args, t_node_array *first)
{
	int	*numbers;
	int	total;
	int	idx;

	if (first == NULL || count <= 1)
		return (0);
	if (gather_all_values(count, args, &numbers, &total) == 0)
		return (0);
	if (check_duplicates(numbers, total))
	{
		free(numbers);
		return (0);
	}
	idx = total - 1;
	while (idx >= 0)
	{
		if (insert_front(first, numbers[idx]) == 0)
		{
			free(numbers);
			return (0);
		}
		idx--;
	}
	free(numbers);
	return (1);
}
