<a id="ft__lstadd__back_8c"></a>
# File ft\_lstadd\_back.c

![][C++]

**Location**: `ft\_lstadd\_back.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_lstadd_back.c"]
click 1 "ft__lstadd__back_8c.md#ft__lstadd__back_8c"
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

<a id="ft__lstadd__back_8c_1a4c10e88fffc3c9467eb16e6debd227a4"></a>
### Function ft\_lstadd\_back

![][public]


```cpp
void ft_lstadd_back(t_list **lst, t_list *new)
```




A function to add a node to the back of a list.






**Parameters**:

* **lst**: A pointer to the address of the current head of a list.
* **new**: The new node to be appended.

The function first checks the validity of the input. If _lst_ or _new_ is 0 is returns. If _lst_ is NULL is is set to new and the program stops. Otherwise the output of [ft\_lstlast](libft_8h.md#libft_8h_1aed5f9b5ecc45235a7b7cf9d4b24e43dc) on _lst_ is stored and the next member is set to _new_;



**Parameters**:

* [t\_list](structt__list.md#structt__list) ** **lst**
* [t\_list](structt__list.md#structt__list) * **new**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 13:49:13 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 13:49:16 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list  *tmp;

    if (!lst || !new)
        return ;
    if (*lst == NULL)
    {
        *lst = new;
        return ;
    }
    tmp = ft_lstlast(*lst);
    tmp->next = new;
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

    char buff[] = "To the back!";
    t_list *backa = ft_lstnew(&buff[0]);
    ft_lstadd_back(&head, backa);
    printf("Last node: %s\n", (char *)(ft_lstlast(head))->content);
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)