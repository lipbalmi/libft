<a id="ft__strlen_8c"></a>
# File ft\_strlen.c

![][C++]

**Location**: `ft\_strlen.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strlen.c"]
click 1 "ft__strlen_8c.md#ft__strlen_8c"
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

<a id="ft__strlen_8c_1abbb8c6c4ed85d892e7f1509f65f5768a"></a>
### Function ft\_strlen

![][public]


```cpp
size_t ft_strlen(const char *s)
```




A function to measure the length of the string pointed to by _s_ in bytes.






**Parameters**:

* **s**: A pointer to a constant string of characters.


**Returns**:

The length of the string in bytes.

Iterates through the string using pointer arithmetics to iterate the pointer parameter copy of _s_ forward until it's FALSE ('\0'). Increments a **size_t** size variable every tick and returns it at the end.



**Parameters**:

* const char * **s**

**Return type**: size_t

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:24:51 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:24:56 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t  ft_strlen(const char *s)
{
    size_t  size;

    size = 0;
    while (*s++)
        size++;
    return (size);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)