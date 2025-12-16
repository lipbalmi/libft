<a id="ft__lstsize_8c"></a>
# File ft\_lstsize.c

![][C++]

**Location**: `ft\_lstsize.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)
* <stdio.h>


```mermaid
graph LR
1["ft_lstsize.c"]
click 1 "ft__lstsize_8c.md#ft__lstsize_8c"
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

<a id="ft__lstsize_8c_1a9da614988ac99446db9df99d2c773fc1"></a>
### Function ft\_lstsize

![][public]


```cpp
int ft_lstsize(t_list *lst)
```




A function to measure the length of a linked list of type [t\_list](structt__list.md#structt__list).






**Parameters**:

* **lst**: A node to measure the list from.


**Returns**:

The size of the list as an integer.

The function makes a copy of the list and then increases a counter as many times as it can be set to it's next member without it being NULL (the list terminator). It then returns the counter variable.



**Parameters**:

* [t\_list](structt__list.md#structt__list) * **lst**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:52:52 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:52:54 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int ft_lstsize(t_list *lst)
{
    int     size;
    t_list  *tmp;

    tmp = lst;
    size = 0;
    while (tmp != NULL)
    {
        size++;
        tmp = tmp->next;
    }
    return (size);
}

/*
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
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)