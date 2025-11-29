#include <stddef.h>

void	*ft_memmove(const void *dest, const void *src, size_t n)
{
	unsigned char 	*p1;
	unsigned char 	*p2;
	size_t 			i;
	unsigned char 	buff[n];

	i = 0;
	p1 = (unsigned char *)dest;
	p2 = (unsigned char *)src;
	while (i < n)
	{
		buff[i] = p2[i];
		p1[i] = buff[i];
		i++;
	}
	return((void *)dest);
}		
