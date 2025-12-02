/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:34:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:38:57 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	char	*str;
	int		pol;
	int		out;

	pol = 1;
	out = 0;
	str = (char *)nptr;
	while (ft_isspace(*str))
		str++;
	if (*str == '-')
	{
		pol = -1;
		str++;
	}
	while (ft_isalnum(*str))
	{
		out = out * 10 + ((*str) - 48);
		str++;
	}
	return (out * pol);
}
