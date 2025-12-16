<a id="ft__lstnew_8c"></a>
# File ft\_lstnew.c

![][C++]

**Location**: `ft\_lstnew.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)
* <stdio.h>


```mermaid
graph LR
1["ft_lstnew.c"]
click 1 "ft__lstnew_8c.md#ft__lstnew_8c"
1 --> 2
1 --> 7

2["libft.h"]
click 2 "libft_8h.md#libft_8h"
2 --> 3
2 --> 4
2 --> 5
2 --> 6

3["stddef.h"]

7["stdio.h"]

5["stdlib.h"]

4["string.h"]

6["unistd.h"]

```


## Functions

<a id="ft__lstnew_8c_1a8fe4ea6f56f5a2a75ee13d97416b60ed"></a>
### Function ft\_lstnew

![][public]


```cpp
t_list * ft_lstnew(void *content)
```




A function to create a new node for the linked list [t\_list](structt__list.md#structt__list).






**Parameters**:

* **content**: The address of the data to act as content for the node.


**Returns**:

A pointer to the new node or NULL on failed allocation.

The function malloc's space for a [t\_list](structt__list.md#structt__list) and casts the return value to a [t\_list](structt__list.md#structt__list) pointer. If the allocation is failed, NULL is returned. _content_ is assigned to the structs content member and NULL to the next member. A pointer to the new node is returned.



**Parameters**:

* void * **content**

**Return type**: [t\_list](structt__list.md#structt__list) *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:52:08 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:52:09 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

t_list  *ft_lstnew(void *content)
{
    t_list  *new;

    new = (t_list *)malloc(sizeof(t_list));
    if (!new)
        return (NULL);
    new->content = content;
    new->next = NULL;
    return (new);
}

/*int   main(void)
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
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)