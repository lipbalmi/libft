<a id="ft__toupper_8c"></a>
# File ft\_toupper.c

![][C++]

**Location**: `ft\_toupper.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_toupper.c"]
click 1 "ft__toupper_8c.md#ft__toupper_8c"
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

<a id="ft__toupper_8c_1aef116be7b5bceafff4b59f20a4433d12"></a>
### Function ft\_toupper

![][public]


```cpp
int ft_toupper(int c)
```




A function to convert a character to uppercase if it's in lowercase.






**Parameters**:

* **c**: A character passed as an integer.


**Returns**:

Returns the character as integer, converted or not.

Subtracts 0x20 to the character's integer value if it is between 0x61 and 0x 7A.



**Parameters**:

* int **c**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:33:06 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 12:33:54 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_toupper(int c)
{
    int up;

    if (c >= 0x61 && c <= 0x7A)
    {
        up = c - 0x20;
        return (up);
    }
    return (c);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)