/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:26:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:28:38 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*out;
	size_t	i;
	size_t	j;

	i = 0;
	out = (char *)big;
	if (!little)
		return (out);
	while (i < len && big[i] != '\0')
	{
		if (big[i] == little[0])
		{
			j = i;
			while (big[j] == little[j - i] && j < len)
				j++;
			if ((j - i) == ft_strlen(little))
				return (&out[i]);
			j = 0;
		}
		i++;
	}
	return (0);
}
