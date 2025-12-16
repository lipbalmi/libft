<a id="ft__lstadd__front_8c"></a>
# File ft\_lstadd\_front.c

![][C++]

**Location**: `ft\_lstadd\_front.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_lstadd_front.c"]
click 1 "ft__lstadd__front_8c.md#ft__lstadd__front_8c"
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

<a id="ft__lstadd__front_8c_1a0195e4eb88fad15717ed90524ac15771"></a>
### Function ft\_lstadd\_front

![][public]


```cpp
void ft_lstadd_front(t_list **lst, t_list *new)
```




A function to add a node ahead of a list.






**Parameters**:

* **lst**: A pointer to the address of the current head node of a list.
* **new**: A pointer to the node to be added as new head.

The next member of _new_ is assigned to _lst_. The address of the new head is then stored in the double pointer representing the head _lst_.



**Parameters**:

* [t\_list](structt__list.md#structt__list) ** **lst**
* [t\_list](structt__list.md#structt__list) * **new**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:49:26 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:49:28 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_lstadd_front(t_list **lst, t_list *new)
{
    new->next = *(lst);
    *lst = new;
}

/*
#include <stdio.h>

int main(void)
{
    t_list *old;
    char buff[] = "world\n";
    old = ft_lstnew(&buff[0]);

    t_list *new;
    char buff2[] = "hello\n";
    new = ft_lstnew(&buff2[0]);
    t_list **ptr = &old;

    ft_lst_addfront(ptr, new);
    printf("%s%s", (char *)new->content, ((char *)(new->next)->content));
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)