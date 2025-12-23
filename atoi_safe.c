#include "stack.h"

static int	consume_whitespace_and_sign(const char **ptr, int *multiplier)
{
	*multiplier = 1;
	while (char_is_whitespace(**ptr))
		(*ptr)++;
	if (**ptr == '+' || **ptr == '-')
	{
		if (**ptr == '-')
			*multiplier = -1;
		(*ptr)++;
	}
	if (char_is_numeric(**ptr) == 0)
		return (0);
	return (1);
}

int	safe_str_to_int(const char *input, int *result)
{
	long	accumulator;
	int		multiplier;

	if (input == NULL || result == NULL)
		return (0);
	if (consume_whitespace_and_sign(&input, &multiplier) == 0)
		return (0);
	accumulator = 0;
	while (char_is_numeric(*input))
	{
		accumulator = accumulator * 10 + (*input - '0');
		if (multiplier == 1 && accumulator > INT_MAX)
			return (0);
		if (multiplier == -1 && accumulator > (long)INT_MAX + 1)
			return (0);
		input++;
	}
	while (char_is_whitespace(*input))
		input++;
	if (*input != '\0')
		return (0);
	*result = (int)(multiplier * accumulator);
	return (1);
}
