<a id="ft__isalpha_8c"></a>
# File ft\_isalpha.c

![][C++]

**Location**: `ft\_isalpha.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_isalpha.c"]
click 1 "ft__isalpha_8c.md#ft__isalpha_8c"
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

<a id="ft__isalpha_8c_1ac283963beaa3b8c7d09b78851cda297e"></a>
### Function ft\_isalpha

![][public]


```cpp
int ft_isalpha(int c)
```




A function to check if a character is alphabetical.






**Parameters**:

* **c**: A character passed as an integer.


**Returns**:

Returns 0 if character is not alphabetical and 1 if it is.

Checks via the common ASCII 7-bit character encoding according to ISO 646 as on most systems.



**Parameters**:

* int **c**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:47:41 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:47:52 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_isalpha(int c)
{
    if ((c >= 0x61 && c <= 0x7A) || (c >= 0x41 && c <= 0x5A))
        return (1);
    else
        return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)