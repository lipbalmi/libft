/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:29:54 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 15:36:47 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*p1;
	int		i;

	p1 = (char *)s;
	i = ft_strlen(p1) - 1;
	if (c == '\0')
		return (&p1[i + 1]);
	while (i >= 0)
	{
		if (p1[i] == c)
		{
			return (&p1[i]);
		}
		i--;
	}
	return (0);
}
