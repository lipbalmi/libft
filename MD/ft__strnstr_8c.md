<a id="ft__strnstr_8c"></a>
# File ft\_strnstr.c

![][C++]

**Location**: `ft\_strnstr.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strnstr.c"]
click 1 "ft__strnstr_8c.md#ft__strnstr_8c"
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

<a id="ft__strnstr_8c_1a14b236fa10c117b080df2de058d2078d"></a>
### Function ft\_strnstr

![][public]


```cpp
char * ft_strnstr(const char *big, const char *little, size_t len)
```




A function to search for the occurence of string _little_ in the string _big_ searching a maximum of _len_ characters.






**Parameters**:

* **big**: The address of the big string to be searched.
* **little**: The adresss of the little string to be found.
* **len**: The maximum length of bytes to be searched.


**Returns**:

A pointer to the address of the first occurence of _little_ in big or 0, or _big_ is _little_ is empty.

The function first checks if the little string empty. In this case _big_ is retuend in full. Otherwise the function proceeds to a double iteration as long as the first index variable or its sum with the second remain smaller than _len_. If in the second iteration it runs into the null byte it assumes _little_ to be found and returns a pointer to it's first character. However if _little_ is not found, it returns 0.



**Parameters**:

* const char * **big**
* const char * **little**
* size_t **len**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:26:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/02 16:14:57 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strnstr(const char *big, const char *little, size_t len)
{
    size_t  i;
    size_t  j;

    i = 0;
    j = 0;
    if (!*little)
        return ((char *)big);
    while (i < len)
    {
        if (big[i] == '\0')
            return (0);
        if (big[i] == little[0])
        {
            while (big[i + j] == little[j] && (i + j) < len)
            {
                if (little[j + 1] == '\0')
                    return ((char *)&big[i]);
                j++;
            }
        }
        j = 0;
        i++;
    }
    return (0);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)