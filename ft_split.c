#include <stdio.h>
#include "libft.h"

void	cleaner(char **to_clean)
{
	int	i;

	i = 0;
	if (!to_clean)
		return;
	while(to_clean[i] != 0)
	{
		free(to_clean[i]);
		i++;
	}
	free(to_clean);
}


char	**parent_alloc(char const *str, char del)
{
	int		n_subs;
	int		i;
	int		j;
	char	**out;
	
	i = 0;
	j = 0;
	n_subs = 0;
	while (str[i] != '\0')
	{
		if (str[i] == del)
		{
			i++;
		}
		else
		{
			n_subs++;
			while (str[i + j] != del && str[i + j] != '\0')
		 		j++;
			i = i + j;
		}
	}
	printf("%d substrings counted!\n", n_subs);
	out = malloc(sizeof (char *) * (n_subs + 1));
	if (!out)
	{
		printf("Allocation failed!\n");
		cleaner(out);
		return (0);
	}
	printf("Successfully allocated space for %d char pointers\n", n_subs + 1);
	out[n_subs] = 0;
	printf("Set out[%d] to Null Pointer\n", n_subs);
	return (out);
}

char **ft_split(char const *s, char c)
{
	int		subs;
	char	**out;
	int		k;
	int		l;

	subs = 0;
	out = parent_alloc(s, c);
	printf("Substrings to fill: %d\n", subs);
	k = 0;
	l = 0;
	while (s[k] != '\0')
	{
		if (s[k] == c)
			k++;
		else
		{
			subs++;
			while(s[k + l] != c && s[k + l] != '\0')
				l++;
			printf("Substring of length %d detected\n", l);
			out[subs - 1] = malloc(l + 1);
			if (!out[subs - 1])
			{
				printf("Substring alloc failed!\n");
				cleaner(out);
				return (0);
			}
			strlcpy(out[subs -1], &s[k], l + 1);
			out[subs - 1][l] = '\0';
			printf("Substring [%d] after copying: %s\n", subs - 1, out[subs - 1]);
			k = k + l;
		}
	}
	return (out);
}

int main(int argc, char *argv[])
{
	if (argc < 3)
		return (0);
	char **test = parent_alloc(argv[1], *argv[2]);
	cleaner(test);
	test = ft_split(argv[1], *argv[2]);
	cleaner(test);
	/*
	int		k = 0;
	char	**prnt_ar = ft_split(argv[1], *argv[2]);
	while (prnt_ar[k])
	{
		printf("Substring [%d]: %s\n", k, prnt_ar[k]);
		k++;
	}
	k = 0;
	while (prnt_ar[k])
	{
		free(prnt_ar[k]);
		k++;
	}
	free(prnt_ar[k]);
	free(prnt_ar);
	*/
	return (1);
}
