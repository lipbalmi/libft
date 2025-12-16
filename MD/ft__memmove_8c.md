<a id="ft__memmove_8c"></a>
# File ft\_memmove.c

![][C++]

**Location**: `ft\_memmove.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_memmove.c"]
click 1 "ft__memmove_8c.md#ft__memmove_8c"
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

<a id="ft__memmove_8c_1a350e80243bf7ffac0e7c98e81056a0ca"></a>
### Function ft\_memmove

![][public]


```cpp
void * ft_memmove(const void *dest, const void *src, size_t n)
```




A function to copy the first _n_ bytes from the buffer at _src_ to _dest_.






**Parameters**:

* ***dest**: A void pointer storing the address of the destination buffer.
* ***src**: A void pointer storing the address of the source buffer.
* **n**: The number of bytes to be copied.


**Returns**:

Returns a void pointer to the address of the source buffer.

Typecasts _s1_ and _s2_ as **unsigned chars** to read byte by byte, by stori ng them in new variables _p1_ and _p2_. The copying takes place by iterating through the buffer and setting and assigning the respective indices. If the _dest_ pointer stores a bigger address than _src_ and _src_ + _n_ wo uld result in a bigger address than _dest_ it is assumed that the buffers o verlap. In that case the iteration is done in reverse (_i_ is set to n and decreased to 0).



**Parameters**:

* const void * **dest**
* const void * **src**
* size_t **n**

**Return type**: void *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:01:11 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 14:56:36 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_memmove(const void *dest, const void *src, size_t n)
{
    unsigned char   *p1;
    unsigned char   *p2;
    size_t          i;

    i = n;
    p1 = (unsigned char *)dest;
    p2 = (unsigned char *)src;
    if (dest > src && src + n > dest)
    {
        while (i > 0)
        {
            i--;
            p1[i] = p2[i];
        }
    }
    else
    {
        i = 0;
        while (i < n)
        {
            p1[i] = p2[i];
            i++;
        }
    }
    return ((void *)dest);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)