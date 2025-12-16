<a id="ft__substr_8c"></a>
# File ft\_substr.c

![][C++]

**Location**: `ft\_substr.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_substr.c"]
click 1 "ft__substr_8c.md#ft__substr_8c"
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

<a id="ft__substr_8c_1a78c402cbf3d55b1374693c3b7d34f71d"></a>
### Function ft\_substr

![][public]


```cpp
char * ft_substr(char const *s, unsigned int start, size_t len)
```




A function to extract a subtract from the index _start_ and length of _len_ out of _s_ to a newly allocated buffer.






**Parameters**:

* **s**: The string for the substring to be extracted from.
* **start**: The starting index of the substring.
* **len**: The length of the substring.


**Returns**:

A pointer to the new substring buffer, NULL on allocation failure.

This function utilizes [ft\_strlen](libft_8h.md#libft_8h_1abbb8c6c4ed85d892e7f1509f65f5768a) for length measurements. The function first checks if the length of _s_ is smaller or equals _start_, which indicates that there is not enough space is available for the substring or a faulty start index was provided. In this case it returns a freeable empty buffer or NULL if the allocation fails. Otherwise it calculates the total copying length by subtracting _start_ from the length of _s_. If it finds that the result is bigger than _len_ its gets truncated to _len_. This ensures only the actual substring length is copied and no empty allocation takes place even if len is bigger than the actual substring or it is incomplete. It also protects against running off the string. This total length is then malloced, returning NULL if the allocation fails. If it is succesful [ft\_strlcpy](libft_8h.md#libft_8h_1aa053827b3a2ea3d0118783d6fb59d178) is used to copy the substring. A pointer to it's address is finally returned.



**Parameters**:

* char const * **s**
* unsigned int **start**
* size_t **len**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 12:11:57 by alauer            #+#    #+#             */
/*   Updated: 2025/12/09 11:41:59 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_substr(char const *s, unsigned int start, size_t len)
{
    char        *out;
    char const  *src;
    size_t      total_cpy_len;

    if (ft_strlen(s) <= start)
    {
        out = malloc(1);
        if (!out)
            return (NULL);
        return (out);
    }
    total_cpy_len = ft_strlen(s) - start;
    if (total_cpy_len > len)
        total_cpy_len = len;
    total_cpy_len++;
    out = malloc(total_cpy_len);
    if (!out)
        return (NULL);
    src = &s[start];
    ft_strlcpy(out, src, total_cpy_len);
    return (out);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)