<a id="ft__putnbr__fd_8c"></a>
# File ft\_putnbr\_fd.c

![][C++]

**Location**: `ft\_putnbr\_fd.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_putnbr_fd.c"]
click 1 "ft__putnbr__fd_8c.md#ft__putnbr__fd_8c"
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

<a id="ft__putnbr__fd_8c_1a63cc0aec12256d125d3f85e472280972"></a>
### Function ft\_putnbr\_fd

![][public]


```cpp
void ft_putnbr_fd(int n, int fd)
```




A function to print the string representation of an integer _n_ to the file descriptor _fd_.






**Parameters**:

* **n**: The integer to be represented.
* **fd**: The file descriptor to be printed to.

The function calls [ft\_itoa](libft_8h.md#libft_8h_1a8a6ea3765dfd826eabfc00d36e28ea38) to convert the integer _n_ to it's string representation and then uses [ft\_putstr\_fd](libft_8h.md#libft_8h_1acefce9ac519f8f8b7d3fde33dbafe469) to print it.



**Parameters**:

* int **n**
* int **fd**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:11:34 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 16:38:26 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_putnbr_fd(int n, int fd)
{
    char    *string;

    string = ft_itoa(n);
    ft_putstr_fd(string, fd);
}
/*
int main(void)
{
    int test[] = {0, 120, -12};
    int i = 0;
    while(i < 3)
        ft_putnbr_fd(test[i], 1);
} 
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)