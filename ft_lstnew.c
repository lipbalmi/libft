#include "libft.h"
#include <stdio.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = (t_list *)malloc(sizeof(t_list));
	if(!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

/*int	main(void)
{
	int id[] = {5, 6, 3, 4, 5};
	void *id_p = &id[0];
	t_list *firstItem = ft_lstnew(id_p);
	id_p = &id[1];
	t_list *secItem = ft_lstnew(id_p);
	printf("First Item ID: [%d]\n", *((int *)firstItem->content));
	printf("Second Item ID: [%d]\n", *((int *)secItem->content));
}
*/	

