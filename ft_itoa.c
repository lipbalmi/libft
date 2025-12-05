#include <stdio.h>
#include "libft.h"

char *ft_itoa(int n)
{
	char	*out;
	int		cpy;
	int		size;
	int		i;

	cpy = n;
	i = 0;
	if (n < 0)
		i = 1;
	// intmin handling
	while (cpy > 9)
	{
		size++;
		cpy = cpy / 10;
	}
	if (cpy >= 0 && cpy <= 9)
		size++;
	printf("%d has %d characters\n", n, size);
	out = malloc(size + i + 1);
	if (!out)
	{
		printf("Allocation failed!\n");
		return (0);
	}
	if(i == 1)
		out[0] = '-';
	out[size + i] = '\0';
	cpy = n;
	while (out[i] != '\0')
	{
		if (cpy > 9)
			out[i] = ((cpy % 10)  - 48);
		if (cpy >= 0 && cpy <= 9)
			out[i] = (cpy - 48);
		i++;
	}
	return (out);
}

int main(void)
{
	char *test;
	int	test1 = -2147483648;
	test = ft_itoa(test1);
	printf("%s\n", test);
	free(test);
	int	test2 = 2147483647;
	test = ft_itoa(test2);
	printf("%s\n", test);
	free(test);
	int	test3 = 0;
	test = ft_itoa(test3);
	printf("%s\n", test);
	free(test);
	int	test4 = 9;
	test = ft_itoa(test4);
	printf("%s\n", test);
	free(test);
	int	test5 = 10000;
	test = ft_itoa(test5);
	printf("%s\n", test);
	free(test);
	return (1);
}


