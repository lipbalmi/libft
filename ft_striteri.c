#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int		i;

	i = 0;
	while (s[i] != '\0')
	{
		f(i, s);
		i++;
	}
	return;
}
//
// void	capitalize_first(unsigned int ind, char *s)
// {
// 	if (ind == 0 && (s[ind] <= 122 && s[ind] >= 97))
// 		s[ind] = s[ind] - 32;
// 	return;
// }
//
//
// void	lower_first(unsigned int ind, char *s)
// {
// 	if (ind == 0 && (s[ind] <= 90 && s[ind] >= 65))
// 		s[ind] = s[ind] + 32;
// 	return;
// }
//  //
 // #include <stdio.h>
 // int	main(void)
 // {
 // 	char string[] = "hello";
 // 	ft_striteri(string, capitalize_first);
 // 	printf("%s\n", string);
 // 	char string2[] = "HELLO";
 // 	ft_striteri(string2, lower_first);
 // 	printf("%s\n", string2);
 // }
