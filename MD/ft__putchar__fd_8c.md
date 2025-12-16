<a id="ft__putchar__fd_8c"></a>
# File ft\_putchar\_fd.c

![][C++]

**Location**: `ft\_putchar\_fd.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_putchar_fd.c"]
click 1 "ft__putchar__fd_8c.md#ft__putchar__fd_8c"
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

<a id="ft__putchar__fd_8c_1a8ee15a511946c1397bd2bdea4aed6aee"></a>
### Function ft\_putchar\_fd

![][public]


```cpp
void ft_putchar_fd(char c, int fd)
```




A function to print a single character _c_ to file descriptor _fd_.






**Parameters**:

* **c**: The character to be printed.
* **fd**: The file descriptor to be printed to.



**Parameters**:

* char **c**
* int **fd**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:10:50 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 12:10:55 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_putchar_fd(char c, int fd)
{
    write(fd, &c, 1);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)