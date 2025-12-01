#include <string.h>
#include <stddef.h>

void *ft_memset(void *s, int c, size_t n)
{
	size_t	m;
	unsigned char *cp;

	cp = s;
	m = 0;
	while (m < n)
	{
		cp[m] = c;
		m++;
	}
	return (s);
}
