<a id="ft__lstmap_8c"></a>
# File ft\_lstmap.c

![][C++]

**Location**: `ft\_lstmap.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_lstmap.c"]
click 1 "ft__lstmap_8c.md#ft__lstmap_8c"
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

<a id="ft__lstmap_8c_1a8198d1837ffbba05823f5e85afebf9c6"></a>
### Function ft\_lstmap

![][public]


```cpp
t_list * ft_lstmap(t_list *lst, void *(*f)(void *), void(*del)(void *))
```




A function to apply function _f_ to each content of each node in _lst_. A new list is created with the changed content and returned.






**Parameters**:

* **lst**: The list to be worked on.
* **f**: The function to be applied.
* **del**: A function to clear content, if allocation fails.


**Returns**:

The new list, or NULL if node creation fails.

The function first does input validation. If _lst_ or _del_ or _f_ is FALSE it stops the program. Otherwise it makes a copy of the list and iterates through it as long as the head is TRUE. It makes a temporary copy of the list and iterates through it. It applies _f_ to the content and creates a new node with [ft\_lstnew](libft_8h.md#libft_8h_1a8fe4ea6f56f5a2a75ee13d97416b60ed) and the modified content. If the node creation fails, it deletes the stored content and clears the new list with [ft\_lstclear](libft_8h.md#libft_8h_1a6e900cfaea2857bbf490f3105e38da93) and returns NULL. If the creation is succesful, [ft\_lstadd\_back](libft_8h.md#libft_8h_1a4c10e88fffc3c9467eb16e6debd227a4) is called to append the new node and the focus is changed to the node at the temporarily stored address.



**Parameters**:

* [t\_list](structt__list.md#structt__list) * **lst**
* void *(*)(void *) **f**
* void(*)(void *) **del**

**Return type**: [t\_list](structt__list.md#structt__list) *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:51:44 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:51:46 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list  *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void*))
{
    t_list  *current;
    t_list  *tmp;
    t_list  *out;
    void    *new_content;

    if (!lst || !f || !del)
        return (NULL);
    current = lst;
    out = NULL;
    while (current)
    {
        new_content = f(current->content);
        tmp = ft_lstnew(new_content);
        if (!tmp)
        {
            if (new_content)
                del(new_content);
            ft_lstclear(&out, del);
            return (NULL);
        }
        ft_lstadd_back(&out, tmp);
        current = current->next;
    }
    return (out);
}

/*
void add(void *content)
{
    int *int_ptr = (int *)content;
    *int_ptr = *int_ptr + 1;
}

#include <stdio.h>

int main(void)
{
    int ar[] = {1, 2, 4, 5};
    t_list *list1 = ft_lstnew(&ar[0]);
    ft_lstadd_back(&list1, ft_lstnew(&ar[1]));
    ft_lstadd_back(&list1, ft_lstnew(&ar[2]));
    ft_lstadd_back(&list1, ft_lstnew(&ar[3]));
    ft_lstiter(list1, add);
    while(list1)
    {
        printf("%d ", *((int *)list1->content));
        list1 = list1->next;
    }
    printf("\n");
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)