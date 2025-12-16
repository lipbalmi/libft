<a id="ft__calloc_8c"></a>
# File ft\_calloc.c

![][C++]

**Location**: `ft\_calloc.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_calloc.c"]
click 1 "ft__calloc_8c.md#ft__calloc_8c"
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

<a id="ft__calloc_8c_1a55cb9602200ccf92a7f43e58c6ee2679"></a>
### Function ft\_calloc

![][public]


```cpp
void * ft_calloc(size_t nmemb, size_t size)
```




A function to allocate memory for a number of members of a specific type and filling it with 0.






**Parameters**:

* **nmemb**: The number of members of the buffer to be created.
* **size**: The size of the members to be allocated for.


**Returns**:

A pointer to the newly created buffer, a unique freeable pointer if empty input is passed or NULL.

The ft_calloc function first checks for validity of the input and returns a freeable unique pointer if empty input is passed. It then checks if the multiplication of _nmemb * size_ might result in an overflow, by checking if size is bigger than _(size_t)-1 / nmemb_. This definition of the SIZE_T_MAX allows for portable handling of the overflow. If an overflow is possible it returns NULL. If everything checks out it uses malloc to allocate _nmemb * size_. If the allocation fails 0 is returned. It then uses [ft\_memset](libft_8h.md#libft_8h_1a557de65a3f3e16f953f5dae59cdb6106) to fill the newly allocated buffer with zeros and returns it's address.



**Parameters**:

* size_t **nmemb**
* size_t **size**

**Return type**: void *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:43:47 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 17:48:53 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_calloc(size_t nmemb, size_t size)
{
    void    *u_ptr;

    u_ptr = 0;
    if (!nmemb || !size)
        return (malloc(0));
    if (size > (size_t)-1 / nmemb)
        return (NULL);
    u_ptr = malloc(nmemb * size);
    if (!u_ptr)
        return (0);
    ft_memset(u_ptr, 0, nmemb * size);
    return (u_ptr);
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)