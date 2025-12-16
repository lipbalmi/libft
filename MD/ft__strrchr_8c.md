<a id="ft__strrchr_8c"></a>
# File ft\_strrchr.c

![][C++]

**Location**: `ft\_strrchr.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strrchr.c"]
click 1 "ft__strrchr_8c.md#ft__strrchr_8c"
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

<a id="ft__strrchr_8c_1a49c260cf80f9997975d6f3ec74ead582"></a>
### Function ft\_strrchr

![][public]


```cpp
char * ft_strrchr(const char *s, int c)
```




A function to find the last occurence of a character in the string pointed to by _s_.






**Parameters**:

* **s**: The address of the string.
* **c**: The character to scan for, passed as integer.


**Returns**:

A char pointer to the last occurence of the the character or NULL if the character is not scanned.

The function iterates through the string by use of indexing. First a copy of _s_ is created to typecast _s_ to a non-constant char pointer. The index variable is set to the len of the copy of _s_ - 1 using [ft\_strlen](libft_8h.md#libft_8h_1abbb8c6c4ed85d892e7f1509f65f5768a). _c_ is also cast as char and in the case it's '\0' the address of _p1[i + 1] is returned. Then *i_ is decremented until it matches 0 or cr, in the first case 0 is returned else the address of the character occurence.



**Parameters**:

* const char * **s**
* int **c**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:29:54 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:17:00 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strrchr(const char *s, int c)
{
    char    *p1;
    int     i;
    char    cr;

    p1 = (char *)s;
    i = ft_strlen(p1) - 1;
    cr = (char)c;
    if (cr == '\0')
        return (&p1[i + 1]);
    while (i >= 0)
    {
        if (p1[i] == cr)
        {
            return (&p1[i]);
        }
        i--;
    }
    return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)