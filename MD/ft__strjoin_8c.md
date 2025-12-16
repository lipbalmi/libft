<a id="ft__strjoin_8c"></a>
# File ft\_strjoin.c

![][C++]

**Location**: `ft\_strjoin.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strjoin.c"]
click 1 "ft__strjoin_8c.md#ft__strjoin_8c"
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

<a id="ft__strjoin_8c_1a91e6e3e428bcc9f2291b700e1829b82b"></a>
### Function ft\_strjoin

![][public]


```cpp
char * ft_strjoin(char const *s1, char const *s2)
```




A function to join the strings at _s1_ and _s2_ together.






**Parameters**:

* **s1**: Address of the first string to be joined.
* **s2**: Address of the second string to be joined.


**Returns**:

A pointer to the joined string buffer or NULL on allocation failure.

The function allocates space for a buffer of the combined len of the input buffers, measured with [ft\_strlen](libft_8h.md#libft_8h_1abbb8c6c4ed85d892e7f1509f65f5768a) and an extra byte for a terminating byte. If allocation fails it returns NULL. It then uses [ft\_strlcpy](libft_8h.md#libft_8h_1aa053827b3a2ea3d0118783d6fb59d178) to copy _s1_ to the buffer and [ft\_strlcat](libft_8h.md#libft_8h_1a5ec5cb64412b189edcc4c4bd56183f54) to then concatenate _s2_. Finally it returns a pointer to the newly joined string.



**Parameters**:

* char const * **s1**
* char const * **s2**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 12:11:57 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 11:48:12 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strjoin(char const *s1, char const *s2)
{
    char    *out;
    int     buff_size;

    buff_size = (ft_strlen(s1) + ft_strlen(s2) + 1);
    out = malloc(buff_size);
    if (!out)
        return (NULL);
    ft_strlcpy(out, s1, buff_size);
    ft_strlcat(out, s2, buff_size);
    return (out);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)