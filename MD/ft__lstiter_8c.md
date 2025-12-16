<a id="ft__lstiter_8c"></a>
# File ft\_lstiter.c

![][C++]

**Location**: `ft\_lstiter.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_lstiter.c"]
click 1 "ft__lstiter_8c.md#ft__lstiter_8c"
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

<a id="ft__lstiter_8c_1a1888c62a89ec3d206f2ed4590f4a021d"></a>
### Function ft\_lstiter

![][public]


```cpp
void ft_lstiter(t_list *lst, void(*f)(void *))
```




A function to apply function _f_ to each content of each node in _lst_.






**Parameters**:

* **lst**: The list to be worked on.
* **f**: The function to be applied.

The function first does input validation. If _lst_ or _f_ is FALSE it stops the program. Otherwise it makes a copy of the list and iterates through it as long as the head is TRUE. It makes a temporary copy of the list and iterates through it. It applies _f_ to the content and changes to the node at the stored address.



**Parameters**:

* [t\_list](structt__list.md#structt__list) * **lst**
* void(*)(void *) **f**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:50:29 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:50:30 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_lstiter(t_list *lst, void (*f)(void *))
{
    t_list  *current;

    if (!lst || !f)
        return ;
    current = lst;
    while (current)
    {
        f(current->content);
        current = current->next;
    }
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