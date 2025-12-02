/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:23:28 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:23:48 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	int		max_cpy;
	int		i;
	size_t	str_size;

	i = 0;
	str_size = ft_strlen(src);
	max_cpy = size - 1;
	if (size <= 0)
		return (str_size);
	while (i < max_cpy && src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (str_size);
}
