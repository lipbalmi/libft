<a id="ft__memcpy_8c"></a>
# File ft\_memcpy.c

![][C++]

**Location**: `ft\_memcpy.c`





## Includes

* <stddef.h>


```mermaid
graph LR
1["ft_memcpy.c"]
click 1 "ft__memcpy_8c.md#ft__memcpy_8c"
1 --> 2

2["stddef.h"]

```


## Functions

<a id="ft__memcpy_8c_1a41a6f05af30cf85ff63a08e383826322"></a>
### Function ft\_memcpy

![][public]


```cpp
void * ft_memcpy(void *dest, const void *src, size_t n)
```




A function to copy the first _n_ bytes from the buffer at _src_ to _dest_.






**Parameters**:

* **dest**: A void pointer storing the address of the destination buffer.
* **src**: A void pointer storing the address of the source buffer.
* **n**: The number of bytes to be copied.


**Returns**:

Returns a void pointer to the address of the source buffer.

The copying takes place by iterating through the buffer and setting and assigning the respective indices. It is assumed they don't overlap. Typecasts _s1_ and _s2_ as **unsigned chars** to read byte by byte, by stori ng them in new variables _p1_ and _p2_.



**Parameters**:

* void * **dest**
* const void * **src**
* size_t **n**

**Return type**: void *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:00:01 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:34:25 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void    *ft_memcpy(void *dest, const void *src, size_t n)
{
    unsigned char   *p1;
    unsigned char   *p2;
    size_t          i;

    i = 0;
    p1 = (unsigned char *)dest;
    p2 = (unsigned char *)src;
    while (i < n)
    {
        p1[i] = p2[i];
        i++;
    }
    return (dest);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)