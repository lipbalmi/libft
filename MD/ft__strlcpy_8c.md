<a id="ft__strlcpy_8c"></a>
# File ft\_strlcpy.c

![][C++]

**Location**: `ft\_strlcpy.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strlcpy.c"]
click 1 "ft__strlcpy_8c.md#ft__strlcpy_8c"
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

<a id="ft__strlcpy_8c_1aa053827b3a2ea3d0118783d6fb59d178"></a>
### Function ft\_strlcpy

![][public]


```cpp
size_t ft_strlcpy(char *dst, const char *src, size_t size)
```




A function to safely copy as much of the string pointed to by _str_ t o the one pointed to by _dst_ as possible.






**Parameters**:

* **dst**: Address of the destination buffer.
* **src**: Address of the source buffer.
* **size**: Size of the destination buffer.


**Returns**:

The needed size for a successful copying, aka len of _str_.

The function first measures the size of _src_ with [ft\_strlen](libft_8h.md#libft_8h_1abbb8c6c4ed85d892e7f1509f65f5768a). It then calculates the maximum copying size, which equals to _size - 1_ to guarantee null termination. If the _size_ is 0 or smaller is immediately returns the len of str to indicate that a bigger buffer is needed. As long as the index counter is smaller than the maximum copying length and the index is not '\0' the copying takes place. Then the buffer is NULL terminated and len of _src_ is returned.



**Parameters**:

* char * **dst**
* const char * **src**
* size_t **size**

**Return type**: size_t

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:23:28 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:29:16 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t  ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t  max_cpy;
    size_t  i;
    size_t  str_size;

    i = 0;
    str_size = ft_strlen(src);
    if (size <= 0)
        return (str_size);
    max_cpy = size - 1;
    while (i < max_cpy && src[i] != '\0')
    {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
    return (str_size);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)