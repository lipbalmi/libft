/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 11:49:19 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 14:09:49 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*out;
	int		start_index;
	int		end_index;
	int		buff_size;

	start_index = 0;
	while (ft_strchr(set, s1[start_index]))
		start_index++;
	end_index = ft_strlen(s1);
	while (ft_strchr(set, s1[end_index]))
		end_index--;
	buff_size = end_index - start_index + 2;
	out = malloc(buff_size);
	if (!out)
	{
		return (NULL);
	}
	ft_strlcpy(out, &s1[start_index], buff_size);
	return (out);
}
/*
int	main(int argc, char *argv[])
{
	if (argc < 4)
		return (0);
	char	*out;

	out = ft_strtrim(argv[1], argv[2]);
	printf("out is \"%s\".\n", out);
	if (ft_strncmp(out, argv[3], ft_strlen(argv[3])) == 0)
	{
		printf("correct!");
		return (1);
	}
	else
		printf("incorrect!");
	return (0);
}
*/
