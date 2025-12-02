/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:29:54 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:30:21 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*p1;
	int		count;

	count = 0;
	p1 = (char *)s;
	while (*p1 != '\0')
	{
		count++;
		p1++;
	}
	while (count != 0)
	{
		if (*p1 == c)
		{
			return (p1);
		}
		p1--;
		count--;
	}
	return (0);
}
