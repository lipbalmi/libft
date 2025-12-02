/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:01:11 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:42:59 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(const void *dest, const void *src, size_t n)
{
	unsigned char	*p1;
	unsigned char	*p2;
	size_t			i;
	size_t			j;

	i = ft_strlen(src);
	j = 0;
	p1 = (unsigned char *)dest;
	p2 = (unsigned char *)src;
	while (i >= 0)
	{
		dest[i] = src[i - 1];
		i--;
	}
	return ((void *)dest);
}
