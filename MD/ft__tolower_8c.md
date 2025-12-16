<a id="ft__tolower_8c"></a>
# File ft\_tolower.c

![][C++]

**Location**: `ft\_tolower.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_tolower.c"]
click 1 "ft__tolower_8c.md#ft__tolower_8c"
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

<a id="ft__tolower_8c_1ab86e5297914753b6c82d7e3c3020ce17"></a>
### Function ft\_tolower

![][public]


```cpp
int ft_tolower(int c)
```




A function to convert a character to lowercase if it's in uppercase.






**Parameters**:

* **c**: A character passed as an integer.


**Returns**:

Returns the character as integer, converted or not.

Adds 0x20 to the character's integer value if it is between 0x41 and 0x5A.



**Parameters**:

* int **c**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:31:23 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:32:14 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int ft_tolower(int c)
{
    int low;

    low = 0;
    if (c >= 0x41 && c <= 0x5A)
    {
        low = c + 0x20;
        return (low);
    }
    return (c);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)