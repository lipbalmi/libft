<a id="ft__memcmp_8c"></a>
# File ft\_memcmp.c

![][C++]

**Location**: `ft\_memcmp.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_memcmp.c"]
click 1 "ft__memcmp_8c.md#ft__memcmp_8c"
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

<a id="ft__memcmp_8c_1a08f665a1828c402f2ffe2e2187f135fc"></a>
### Function ft\_memcmp

![][public]


```cpp
int ft_memcmp(const void *s1, const void *s2, size_t n)
```




A function to compare the first _n_ bytes from the buffer at _s1_ to _s2_.






**Parameters**:

* ***s1**: A void pointer storing the address of the first buffer.
* ***s2**: A void pointer storing the address of the second buffer.
* **n**: The number of bytes to be compared.


**Returns**:

Returns 0 if equal. A negative value if s2 is bigger and a positive if s1 is bigger. The number is calculated by subtracting the first non-matching character from s2 from the counterpart of s1.

Typecasts _s1_ and _s2_ as **unsigned chars** to read byte by byte, by stori ng them in new variables _p1_ and _p2_. Then runs a counter _size_t i_ against _n_, continues forward if the indices match, subtracts values and returns in case they don't. If the iteration successfully runs _n_ times 0 is returned.



**Parameters**:

* const void * **s1**
* const void * **s2**
* size_t **n**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:57:46 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:58:47 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
    unsigned char   *p1;
    unsigned char   *p2;
    size_t          i;

    i = 0;
    p1 = (unsigned char *)s1;
    p2 = (unsigned char *)s2;
    while (i < n)
    {
        if (p1[i] == p2[i])
            i++;
        else
            return (p1[i] - p2[i]);
    }
    return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)