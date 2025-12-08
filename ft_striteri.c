/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:10:06 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 12:10:07 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
	return ;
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
