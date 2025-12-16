<a id="ft__putendl__fd_8c"></a>
# File ft\_putendl\_fd.c

![][C++]

**Location**: `ft\_putendl\_fd.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_putendl_fd.c"]
click 1 "ft__putendl__fd_8c.md#ft__putendl__fd_8c"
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

<a id="ft__putendl__fd_8c_1aeb112152acfc553d58d61a5df38afcde"></a>
### Function ft\_putendl\_fd

![][public]


```cpp
void ft_putendl_fd(char *s, int fd)
```




A function to print a string pointed to by _s_ followed by a newline to file descriptor _fd_.






**Parameters**:

* **s**: The address of the string to be printed.
* **fd**: The file descriptor to be printed to.

The function iterates through the string and uses [ft\_putchar\_fd](libft_8h.md#libft_8h_1a8ee15a511946c1397bd2bdea4aed6aee) to print the individual characters. It then uses the same function to put a '\0'.



**Parameters**:

* char * **s**
* int **fd**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:11:24 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 16:52:35 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_putendl_fd(char *s, int fd)
{
    char    nl;

    nl = '\n';
    ft_putstr_fd(s, fd);
    ft_putchar_fd(nl, fd);
}
/*
int main(int argc, char *argv[])
{
    if (argc < 2)
        return (0);
    ft_putendl_fd(argv[1], 1);
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)