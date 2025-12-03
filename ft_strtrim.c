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
	printf("start_index is %d\n", start_index);
	end_index = ft_strlen(s1);
	while (ft_strchr(set, s1[end_index]))
		end_index--;
	printf("end_index is %d\n", end_index);
	buff_size = end_index - start_index + 2;
	printf("buff_size is %d\n", buff_size);
	out = malloc(buff_size);
	if (!out)
	{
		printf("Allocation failed!");
		return (NULL);
	}
	printf("Allocated %d bytes.\n", buff_size);
	ft_strlcpy(out, &s1[start_index], buff_size);
	printf("Successfully copied string.\n");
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
