#include <string.h>
#include <stddef.h>

void *ft_memset(void *s, int c, size_t n)
{
	size_t	m;
	void *cp;

	cp = s;
	m = 0;
	while (m < n)
	{
		*(unsigned char*)s = c;
		s++;
		m++;
	}
	return cp;
}
