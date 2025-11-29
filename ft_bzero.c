#include <string.h>
#include <stddef.h>

void ft_bzero(void *s, size_t n)
{
	size_t	m;

	m = 0;
	while (m < n)
	{
		*(unsigned char*)s = '\0';
		s++;
		m++;
	}
}
