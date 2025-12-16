<a id="ft__lstlast_8c"></a>
# File ft\_lstlast.c

![][C++]

**Location**: `ft\_lstlast.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_lstlast.c"]
click 1 "ft__lstlast_8c.md#ft__lstlast_8c"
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

<a id="ft__lstlast_8c_1aed5f9b5ecc45235a7b7cf9d4b24e43dc"></a>
### Function ft\_lstlast

![][public]


```cpp
t_list * ft_lstlast(t_list *lst)
```




A function to return the last node of a list.






**Parameters**:

* **lst**: A node of the list, that the last node is to be returned from.


**Returns**:

A pointer to the last node of the given list or NULL for invalid input.

The function first checks if the input is valid. If it's empty NULL is returned. It then iterates through the list as long as the nodes next member is TRUE. The first time it's not it returns.



**Parameters**:

* [t\_list](structt__list.md#structt__list) * **lst**

**Return type**: [t\_list](structt__list.md#structt__list) *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:50:51 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:50:52 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list  *ft_lstlast(t_list *lst)
{
    if (!lst)
        return (NULL);
    while (lst->next)
    {
        lst = lst->next;
    }
    return (lst);
}

/*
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
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)