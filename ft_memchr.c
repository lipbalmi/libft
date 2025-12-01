#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char *p1;
	unsigned char *p2;
	size_t i;

	i = 0;
	p1 = (unsigned char *)s;
	p2 = p1;
	while (i < n)
	{
		if (p1[i] == (unsigned char)c)
		{
			p2 = &p1[i];
			return ((void *)p2);
		}
		i++;
	}
	return(0); //NULL?
}		
