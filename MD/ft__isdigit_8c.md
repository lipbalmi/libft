<a id="ft__isdigit_8c"></a>
# File ft\_isdigit.c

![][C++]

**Location**: `ft\_isdigit.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_isdigit.c"]
click 1 "ft__isdigit_8c.md#ft__isdigit_8c"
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

<a id="ft__isdigit_8c_1a2cf15b8a1a277d1e2ce3654101a2003d"></a>
### Function ft\_isdigit

![][public]


```cpp
int ft_isdigit(int c)
```




A function to check if a character is a digit.






**Parameters**:

* **c**: A character passed as an integer.


**Returns**:

Returns 0 if character is not a digit and 1 if it is.

Checks via the common ASCII 7-bit character encoding according to ISO 646 as on most systems.



**Parameters**:

* int **c**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:50:25 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:50:26 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_isdigit(int c)
{
    if (c >= 0x30 && c <= 0x39)
        return (1);
    else
        return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)