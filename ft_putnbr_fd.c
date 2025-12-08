/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:11:34 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 16:38:26 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	*string;

	string = ft_itoa(n);
	ft_putstr_fd(string, fd);
}
/*
int main(void)
{
	int test[] = {0, 120, -12};
	int i = 0;
	while(i < 3)
		ft_putnbr_fd(test[i], 1);
} 
*/
