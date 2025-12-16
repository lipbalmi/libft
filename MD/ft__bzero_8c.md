<a id="ft__bzero_8c"></a>
# File ft\_bzero.c

![][C++]

**Location**: `ft\_bzero.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_bzero.c"]
click 1 "ft__bzero_8c.md#ft__bzero_8c"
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

<a id="ft__bzero_8c_1a5937ab0d08e31d0e3e4a16ec71e293a1"></a>
### Function ft\_bzero

![][public]


```cpp
void ft_bzero(void *s, size_t n)
```




A function to fill the first n bytes in a memory area with zeros terminators 
**Parameters**:

* ***s**: A void pointer storing the address of the buffer to be filled
* **n**: How many bytes of data to overwrite.

Iterates through the buffer by comparing a **size_t m** against _n_. In each step sets the individual addresses to '\0'.



**Parameters**:

* void * **s**
* size_t **n**

**Return type**: void

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:40:35 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:41:17 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_bzero(void *s, size_t n)
{
    size_t  m;

    m = 0;
    while (m < n)
    {
        *(unsigned char *)s = '\0';
        s++;
        m++;
    }
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)