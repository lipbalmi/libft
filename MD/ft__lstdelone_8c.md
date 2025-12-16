<a id="ft__lstdelone_8c"></a>
# File ft\_lstdelone.c

![][C++]

**Location**: `ft\_lstdelone.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_lstdelone.c"]
click 1 "ft__lstdelone_8c.md#ft__lstdelone_8c"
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

<a id="ft__lstdelone_8c_1ac2b881501f9ee2f3ed5718f6d9ebee7c"></a>
### Function ft\_lstdelone

![][public]


```cpp
void ft_lstdelone(t_list *lst, void(*del)(void *))
```




A function to free one and only one node and delete it's content from a [t\_list](structt__list.md#structt__list).






**Parameters**:

* **lst**: The address of the node to delete.
* **del**: The function to delete the content.

The function first does input validation. If _lst_ or _del_ is FALSE it stops the program. Otherwise it calls _del_ on the content member and then frees the node with free.



**Parameters**:

* [t\_list](structt__list.md#structt__list) * **lst**
* void(*)(void *) **del**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:50:09 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:50:11 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_lstdelone(t_list *lst, void (*del)(void *))
{
    if (!lst || !del)
        return ;
    del(lst->content);
    free(lst);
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
    t_list *backa2 = ft_lstnew(&buff2[0]);
    ft_lstadd_back(&head, backa2);
    printf("%s\n", (char *)(ft_lstlast(head))->content);
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)