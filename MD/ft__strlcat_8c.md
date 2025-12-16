<a id="ft__strlcat_8c"></a>
# File ft\_strlcat.c

![][C++]

**Location**: `ft\_strlcat.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strlcat.c"]
click 1 "ft__strlcat_8c.md#ft__strlcat_8c"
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

<a id="ft__strlcat_8c_1a5ec5cb64412b189edcc4c4bd56183f54"></a>
### Function ft\_strlcat

![][public]


```cpp
size_t ft_strlcat(char *dst, const char *src, size_t size)
```




A function to safely concatenate as much of the string pointed to by _str_ t o the one pointed to by _dst_ as possible.






**Parameters**:

* **dst**: Address of the destination buffer.
* **src**: Address of the source buffer.
* **size**: Size of the destination buffer.


**Returns**:

The needed size for a successful concatenation. Either _size + len of str_ or _size of dest + size of *src_.

The function first measures the size of each string with [ft\_strlen](libft_8h.md#libft_8h_1abbb8c6c4ed85d892e7f1509f65f5768a). It then calculates the maximum concatenation size, which equals to _size - len of dest - 1_ to make space for a terminating byte. If the size of _dst_ is bigger than the one of _src_, there is no space for the terminating byte in the buffer and _size + length of str_ is returned to indicate better space requirements. Else as long as the index counter is smaller than the maximum concatenation variable and the source string has not hit the terminator the copying is executed. Finally a terminating byte is appended to dst and the successful size _len of dst + len of src_ is returned.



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
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:21:29 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:30:40 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t  ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t  max_cnc;
    size_t  i;
    size_t  dst_size;
    size_t  str_size;

    i = 0;
    dst_size = ft_strlen(dst);
    str_size = ft_strlen(src);
    max_cnc = size - dst_size - 1;
    if (dst_size >= size)
        return (size + str_size);
    while (i < max_cnc && src[i] != '\0')
    {
        dst[dst_size + i] = src[i];
        i++;
    }
    dst[dst_size + i] = '\0';
    return (dst_size + str_size);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)