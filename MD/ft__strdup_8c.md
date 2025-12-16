<a id="ft__strdup_8c"></a>
# File ft\_strdup.c

![][C++]

**Location**: `ft\_strdup.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strdup.c"]
click 1 "ft__strdup_8c.md#ft__strdup_8c"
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

<a id="ft__strdup_8c_1aebe73f27c70c56ac5053f860ef5436c9"></a>
### Function ft\_strdup

![][public]


```cpp
char * ft_strdup(const char *s)
```




A function to duplicate a string with variable length.






**Parameters**:

* **s**: The address of the string to be duplicated.


**Returns**:

A pointer to the duplication buffer.

The function starts by measuring the length of the string using [ft\_strlen](libft_8h.md#libft_8h_1abbb8c6c4ed85d892e7f1509f65f5768a), adding an extra byte for the null terminator and then allocating as much space with malloc. It accounts for failed allocations and then utilizes [ft\_strlcpy](libft_8h.md#libft_8h_1aa053827b3a2ea3d0118783d6fb59d178) with the allocated buffer size to copy the original string over. It is then returned.



**Parameters**:

* const char * **s**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:14:00 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 15:29:39 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strdup(const char *s)
{
    char    *out;
    size_t  str_size;

    out = 0;
    str_size = ft_strlen(s) + 1;
    out = malloc(str_size);
    if (!out)
        return (0);
    str_size = ft_strlcpy(out, s, str_size);
    return (out);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)