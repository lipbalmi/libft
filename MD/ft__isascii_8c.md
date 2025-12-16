<a id="ft__isascii_8c"></a>
# File ft\_isascii.c

![][C++]

**Location**: `ft\_isascii.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_isascii.c"]
click 1 "ft__isascii_8c.md#ft__isascii_8c"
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

<a id="ft__isascii_8c_1abf60ddbec6479540e81f3648cf71f1f4"></a>
### Function ft\_isascii

![][public]


```cpp
int ft_isascii(int c)
```




A function to check if a character is in the common ASCII 7-bit encoding.






**Parameters**:

* **c**: A character passed as an integer.


**Returns**:

Returns 0 if character is not in the common ASCII table and 1 if it is.

Checks via the common ASCII 7-bit character encoding according to ISO 646 as on most systems.



**Parameters**:

* int **c**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:48:31 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:48:32 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_isascii(int c)
{
    if (c >= 0x00 && c <= 0x7F)
        return (1);
    else
        return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)