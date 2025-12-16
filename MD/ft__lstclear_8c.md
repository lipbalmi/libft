<a id="ft__lstclear_8c"></a>
# File ft\_lstclear.c

![][C++]

**Location**: `ft\_lstclear.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_lstclear.c"]
click 1 "ft__lstclear_8c.md#ft__lstclear_8c"
1 --> 2

2["libft.h"]
click 2 "libft_8h.md#libft_8h"
2 --> 3
2 --> 4
2 --> 5
2 --> 6

3["stddef.h"]

5["stdlib.h"]

4["string.h"]

6["unistd.h"]

```


## Functions

<a id="ft__lstclear_8c_1a6e900cfaea2857bbf490f3105e38da93"></a>
### Function ft\_lstclear

![][public]


```cpp
void ft_lstclear(t_list **lst, void(*del)(void *))
```




A function to delete a node and all following lists and the corresponding content from a [t\_list](structt__list.md#structt__list).






**Parameters**:

* **lst**: A pointer to the address of a node of the list
* **del**: The function to delete the content of the node

The function first does input validation. If _lst_ or _del_ is FALSE it stops the program. Otherwise it makes a copy of the list and iterates through it as long as the head is TRUE. It makes a temporary copy of the next member, deletes the data pointed to by content if existing with _del_ and frees the node. It then sets the address stored previously as next node to operate on. Finally it sets _lst_ to NULL.



**Parameters**:

* [t\_list](structt__list.md#structt__list) ** **lst**
* void(*)(void *) **del**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:49:41 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:49:49 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_lstclear(t_list **lst, void (*del)(void *))
{
    t_list  *current;
    t_list  *next;

    if (!lst || !del)
        return ;
    current = *lst;
    while (current)
    {
        next = current->next;
        if (current->content)
            del(current->content);
        free(current);
        current = next;
    }
    *lst = NULL;
}

/*
void    content_free(void *content)
{
    free(content);
}


#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc < 2)
        return (0);
    t_list  *head = ft_lstnew("!");
    int i = 1;
    while(argv[i])
    {
        ft_lstadd_front(&head, ft_lstnew(argv[i]));
        i++;
    }
    printf("%i argc & %i lstsize\n", argc, ft_lstsize(head));

    printf("Last node: %s\n", (char *)(ft_lstlast(head))->content);

    char buff[] = "To the back!";
    char *buff_cpy = ft_strdup(buff);
    t_list *backa = ft_lstnew(buff_cpy);
    ft_lstadd_back(&head, backa);
    printf("Last node: %s\n", (char *)(ft_lstlast(head))->content);
    ft_lstdelone(ft_lstlast(head), content_free);   
    printf("Last node: %s\n", (char *)(ft_lstlast(head))->content);
    char buff2[] = "Next node still works after freeing!";
    char *buff_cpy2 = ft_strdup(buff2);
    t_list *backa2 = ft_lstnew(buff_cpy2);
    ft_lstadd_back(&head, backa2);
    printf("%s\n", (char *)(ft_lstlast(head))->content);
    ft_lstclear(&head, content_free);
    char *buff_cpy3 = ft_strdup(buff);
    t_list *anotha = ft_lstnew(buff_cpy3);
    ft_lstadd_front(&head, anotha);
    printf("List size after clear and one add: %d\n", ft_lstsize(head));
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)