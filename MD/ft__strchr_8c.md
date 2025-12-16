<a id="ft__strchr_8c"></a>
# File ft\_strchr.c

![][C++]

**Location**: `ft\_strchr.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strchr.c"]
click 1 "ft__strchr_8c.md#ft__strchr_8c"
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

<a id="ft__strchr_8c_1aa6d0c2d180f32ee585485e1a1ce3d55d"></a>
### Function ft\_strchr

![][public]


```cpp
char * ft_strchr(const char *s, int c)
```




A function to find a character in the string pointed to by _s_.






**Parameters**:

* **s**: The address of the string.
* **c**: The character to scan for, passed as integer.


**Returns**:

A char pointer to the first occurence of the the character or NULL if the character is not scanned.

The function iterates through the string by pointer arithmetic increments. T The dereferenced value is compared to _c_. If the increments reach the terminating byte the pointer is returned. Else NULL is returned.



**Parameters**:

* const char * **s**
* int **c**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:11:42 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:15:14 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strchr(const char *s, int c)
{
    char    *p1;
    char    cr;

    cr = (char)c;
    p1 = (char *)s;
    while (*p1 != '\0')
    {
        if (*p1 == cr)
            return (p1);
        p1++;
    }
    if (cr == '\0')
        return (p1);
    return (NULL);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)