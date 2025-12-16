<a id="ft__strtrim_8c"></a>
# File ft\_strtrim.c

![][C++]

**Location**: `ft\_strtrim.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strtrim.c"]
click 1 "ft__strtrim_8c.md#ft__strtrim_8c"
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

<a id="ft__strtrim_8c_1a60352c5b39fab08469b3e28131a79e25"></a>
### Function ft\_strtrim

![][public]


```cpp
char * ft_strtrim(char const *s1, char const *set)
```




A function to trim the characters from _set_ from the start and end of _s1_.






**Parameters**:

* **s1**: The address of the string to be trimmed.
* **set**: The address of a sequence of characters to be trimmed off.


**Returns**:

NULL on allocation failure or a pointer to the newly trimmed string.

The function checks for occurences of a character from _set in the beginning of *s1 using [ft\_strchr](libft_8h.md#libft_8h_1aa6d0c2d180f32ee585485e1a1ce3d55d) and counts up a start index variable every time. It then does the same for a end index variable initially set to [ft\_strlen](libft_8h.md#libft_8h_1abbb8c6c4ed85d892e7f1509f65f5768a) of *s1_ - 1. If the end index is smaller than the start index it is assumed that the indices overlap. This may be the case if _set = s1_. A unique freeable buffer is allocated in this case and passed returned. If the allocation fails 0 is returned. Otherwise the new trimmed buffer size is calculated by subtracting the start index from end index and 2 extra bytes, one to account for indexing and one for the null byte. The trimmed string is copied over using [ft\_strlcpy](libft_8h.md#libft_8h_1aa053827b3a2ea3d0118783d6fb59d178) with the start index and buffer size. The trimmed buffer is returned as end result.



**Parameters**:

* char const * **s1**
* char const * **set**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 11:49:19 by alauer            #+#    #+#             */
/*   Updated: 2025/12/09 12:28:04 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strtrim(char const *s1, char const *set)
{
    char    *out;
    int     start_index;
    int     end_index;
    int     buff_size;

    start_index = 0;
    while (s1[start_index] && ft_strchr(set, s1[start_index]))
        start_index++;
    end_index = ft_strlen(s1) - 1;
    while (end_index >= start_index && ft_strchr(set, s1[end_index]))
        end_index--;
    if (end_index < start_index)
    {
        out = malloc(1);
        if (!out)
            return (NULL);
        return (out);
    }
    buff_size = end_index - start_index + 2;
    out = malloc(buff_size);
    if (!out)
        return (NULL);
    ft_strlcpy(out, &s1[start_index], buff_size);
    return (out);
}

/*
#include <stdio.h>
int main(int argc, char *argv[])
{
    if (argc < 4)
        return (0);
    char    *out;

    out = ft_strtrim(argv[1], argv[2]);
    printf("out is \"%s\".\n", out);
    if (ft_strncmp(out, argv[3], ft_strlen(argv[3])) == 0)
    {
        printf("correct!");
        return (1);
    }
    else
        printf("incorrect!");
    return (0);
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)