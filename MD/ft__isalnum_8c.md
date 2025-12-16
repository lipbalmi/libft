<a id="ft__isalnum_8c"></a>
# File ft\_isalnum.c

![][C++]

**Location**: `ft\_isalnum.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_isalnum.c"]
click 1 "ft__isalnum_8c.md#ft__isalnum_8c"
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

<a id="ft__isalnum_8c_1a9c2c3821ea43ebdf97de07b123503f8b"></a>
### Function ft\_isalnum

![][public]


```cpp
int ft_isalnum(int c)
```




A function to check if a character is alphanumerical.






**Parameters**:

* **c**: A character passed as an integer.


**Returns**:

Returns 0 if character is not alphanumerical and 1 if it is.

Checks via the common ASCII 7-bit character encoding according to ISO 646 as on most systems.



**Parameters**:

* int **c**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:44:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 11:46:37 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_isalnum(int c)
{
    if ((c >= 97 && c <= 122) || (c >= 65 && c <= 90) || (c >= 48 && c <= 57))
        return (1);
    else
        return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)