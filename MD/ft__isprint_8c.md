<a id="ft__isprint_8c"></a>
# File ft\_isprint.c

![][C++]

**Location**: `ft\_isprint.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_isprint.c"]
click 1 "ft__isprint_8c.md#ft__isprint_8c"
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

<a id="ft__isprint_8c_1abcdba69692f21146aeea5b3d59b7d0ca"></a>
### Function ft\_isprint

![][public]


```cpp
int ft_isprint(int c)
```




A function to check if a character is printable.






**Parameters**:

* **c**: A character passed as an integer.


**Returns**:

Returns 0 if character is not printable and 1 if it is.

Checks via the common ASCII 7-bit character encoding according to ISO 646 as on most systems.



**Parameters**:

* int **c**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:51:56 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 14:06:49 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_isprint(int c)
{
    if (c >= 0x20 && c <= 0x7E)
        return (1);
    else
        return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)