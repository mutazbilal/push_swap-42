#include "stack.h"

int	char_is_whitespace(char ch)
{
	if (ch == ' ' || ch == '\t' || ch == '\n')
		return (1);
	if (ch == '\r' || ch == '\v' || ch == '\f')
		return (1);
	return (0);
}

int	char_is_numeric(char ch)
{
	if (ch >= '0' && ch <= '9')
		return (1);
	return (0);
}

static int	tokens_in_string(const char *str)
{
	int	total;
	int	inside;

	total = 0;
	inside = 0;
	while (*str)
	{
		if (char_is_whitespace(*str))
			inside = 0;
		else if (inside == 0)
		{
			total++;
			inside = 1;
		}
		str++;
	}
	return (total);
}

int	count_arguments(int count, char **args)
{
	int	idx;
	int	sum;

	sum = 0;
	idx = 1;
	while (idx < count)
	{
		sum += tokens_in_string(args[idx]);
		idx++;
	}
	return (sum);
}

int	check_duplicates(const int *nums, int count)
{
	int	outer;
	int	inner;

	outer = 0;
	while (outer < count)
	{
		inner = outer + 1;
		while (inner < count)
		{
			if (nums[outer] == nums[inner])
				return (1);
			inner++;
		}
		outer++;
	}
	return (0);
}

