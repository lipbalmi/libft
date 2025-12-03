#include <stdio.h>
#include <libft.h>

char	**parent_alloc(char const *s, char c)
{
	char		**out;
	char const	*cpy;
	int			n_del;

	cpy = s;
	while (*cpy)
	{
		if (*cpy == c)
			n_del++;
		cpy++;
	}
	printf("%d delimiters counted!\n", n_del);
	out = malloc(sizeof(char *) * (n_del + 1));
	if (!out)
	{
		return (NULL);
		printf("Parent array allocation failed!\n");
	}
	printf("Successfully allocated for %d char pointers!\n");
	out[n_del + 1] = 0;
	printf("Parent array ended with Null pointer\n");
	return (out);
}
		

char **ft_split(char const *s, char c)
{
	char	**out;
	int		i;
	int		j;
	
	out = parent_alloc(s, c);
	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c)
		{
			out[j] = malloc(i + 1);
			if (!out[j])
			{
				free(out);
				return (NULL);
				printf("Split allocation failed!");
			}
			printf("< = Succesfully allocated %d for this.\n", i + 1);
			ft_strlcpy(out[j], 
			i++;
			
		
