#include "libft.h"

int	ft_intlen(int n)
{
	int	out;

	while (n > 9)
	{
		out++;
		n = n / 10;
	}
	if (n >= 0 && n <= 9)
		out++;
	return (out);
}
