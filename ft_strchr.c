#include <stddef.h>
#include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	char *p1;

	p1 = (char *)s;
	while (*p1 != '\0')
	{
		if (*p1 == c)
		{
			return (p1);
		}
		p1++;
	}
	if (c == '\0')
		return (p1);
	else
		return(0);
}		
