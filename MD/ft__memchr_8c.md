<a id="ft__memchr_8c"></a>
# File ft\_memchr.c

![][C++]

**Location**: `ft\_memchr.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_memchr.c"]
click 1 "ft__memchr_8c.md#ft__memchr_8c"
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

<a id="ft__memchr_8c_1abf633e8e48a8afbe61947f61de5ac695"></a>
### Function ft\_memchr

![][public]


```cpp
void * ft_memchr(const void *s, int c, size_t n)
```




A function to find a character in the first _n_ bytes of the memory area po inted to by _s_.






**Parameters**:

* **s**: The address of the first byte of the memory area to scan.
* **c**: The character to scan for, passed as integer.
* **n**: The number of bytes to be searched.


**Returns**:

A void pointer to the first occurence of the the character or NULL if the character is not scanned.

_s_ is typecast by storing it in an unsigned char variable and making a copy as return variable. The buffer is scanned with the index compared against _n_. If the index matches _c_ cast as unsigned char, the out copy will be set to that address and returned, cast as void pointer.



**Parameters**:

* const void * **s**
* int **c**
* size_t **n**

**Return type**: void *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:55:20 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:56:45 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_memchr(const void *s, int c, size_t n)
{
    unsigned char   *p1;
    unsigned char   *p2;
    size_t          i;

    i = 0;
    p1 = (unsigned char *)s;
    p2 = p1;
    while (i < n)
    {
        if (p1[i] == (unsigned char)c)
        {
            p2 = &p1[i];
            return ((void *)p2);
        }
        i++;
    }
    return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)