<a id="ft__strncmp_8c"></a>
# File ft\_strncmp.c

![][C++]

**Location**: `ft\_strncmp.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strncmp.c"]
click 1 "ft__strncmp_8c.md#ft__strncmp_8c"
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

<a id="ft__strncmp_8c_1a9d2fe792187aa4ed08e5864fb2c4d6dc"></a>
### Function ft\_strncmp

![][public]


```cpp
int ft_strncmp(const char *s1, const char *s2, size_t n)
```




A function to compare the first _n_ bytes of the strings at _s1_ and _s2_.






**Parameters**:

* **s1**: The address of the first string.
* **s2**: The address of the second string.
* **n**: 0 or *s3 - *s4

Iterates through the strings by decrementing the copy of _n_. If 0 is passed for _n_, 0 is immediately returned as it's not guaranteed that **s1[0] - s2[ 0]** is 0. Otherwise iteration goes as long as n is TRUE and the dereferenced pointers match. While _n_ acts as indicator for the # of iterations pointer arithmetics and dereferencing are used for the comparison. If _n_ is 0 inside the loop, 0 is returned as well. Otherwise the dereferenced values _s3_ and _s4_ are subtracted and returned.



**Parameters**:

* const char * **s1**
* const char * **s2**
* size_t **n**

**Return type**: int

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:25:19 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 17:31:35 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    unsigned char   *s3;
    unsigned char   *s4;

    s3 = (unsigned char *)s1;
    s4 = (unsigned char *)s2;
    if (n == 0)
        return (0);
    while (n && *s3 == *s4)
    {
        s3++;
        s4++;
        n--;
        if (n == 0)
            return (0);
    }
    return (*s3 - *s4);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)