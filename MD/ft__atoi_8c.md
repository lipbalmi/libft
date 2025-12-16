<a id="ft__atoi_8c"></a>
# File ft\_atoi.c

![][C++]

**Location**: `ft\_atoi.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_atoi.c"]
click 1 "ft__atoi_8c.md#ft__atoi_8c"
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

<a id="ft__atoi_8c_1a2213ac35f8cdbb99c84443fc4354ed17"></a>
### Function ft\_isspace

![][public]
![][static]


```cpp
static int ft_isspace(int c)
```








**Parameters**:

* int **c**

**Return type**: int

<a id="ft__atoi_8c_1add42b4526258474611c3a359785f84eb"></a>
### Function ft\_atoi

![][public]


```cpp
int ft_atoi(const char *nptr)
```




A function that takes a string and converts the first sequence of digits found into an integer.






**Parameters**:

* **nptr**: A pointer to the string to look for digits in.


**Returns**:

The sequence of digits found in the string or NULL.

The atoi function begins with a validity check for the string and returns 0 if it is empty. It then scans the string for leading spaces defined according to the isspace function and skips those. Aftwards it tests for a possible polarity sign and sets a integer to be positive or negative based on the result. The main logic occurs by iterating through the rest of the string with pointer increments, as long as the index is a digit. It would then convert it to the integer value by subtracting 48 and adding it to the integer * 10. In any case the result is multiplied with the polarity and returned.



**Parameters**:

* const char * **nptr**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:34:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/03 10:37:23 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int  ft_isspace(int c)
{
    if ((c >= 9 && c <= 13) || c == 32)
        return (1);
    else
        return (0);
}

int ft_atoi(const char *nptr)
{
    char    *str;
    int     pol;
    int     out;

    pol = 1;
    out = 0;
    if (!*nptr)
        return (0);
    str = (char *)nptr;
    while (ft_isspace(*str))
        str++;
    if (*str == '-' || *str == '+')
    {
        if (*str == '-')
            pol = -1;
        str++;
    }
    while (ft_isdigit(*str))
    {
        out = out * 10 + ((*str) - 48);
        str++;
    }
    return (out * pol);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)
