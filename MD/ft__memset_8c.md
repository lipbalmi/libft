<a id="ft__memset_8c"></a>
# File ft\_memset.c

![][C++]

**Location**: `ft\_memset.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_memset.c"]
click 1 "ft__memset_8c.md#ft__memset_8c"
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

<a id="ft__memset_8c_1a557de65a3f3e16f953f5dae59cdb6106"></a>
### Function ft\_memset

![][public]


```cpp
void * ft_memset(void *s, int c, size_t n)
```




A function to fill the first n bytes in a memory area with a copies of a cho sen character.






**Parameters**:

* ***s**: A void pointer storing the address of the buffer to be filled
* **c**: The character to fill the buffer with, passed as integer.
* **n**: The size of the buffer passed as unsigned long (size_t).


**Returns**:

A void pointer storing the address of the buffer.

Typecasts the address at _s_ by storing it in an **unsigned char cp**. Iterates through the buffer by comparing a **size_t m** against _n_. In each step sets the individual addresses to c. Returns the input pointer.



**Parameters**:

* void * **s**
* int **c**
* size_t **n**

**Return type**: void *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:04:14 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:34:43 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_memset(void *s, int c, size_t n)
{
    size_t          m;
    unsigned char   *cp;

    cp = s;
    m = 0;
    while (m < n)
    {
        cp[m] = c;
        m++;
    }
    return (s);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)