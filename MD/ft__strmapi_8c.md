<a id="ft__strmapi_8c"></a>
# File ft\_strmapi.c

![][C++]

**Location**: `ft\_strmapi.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_strmapi.c"]
click 1 "ft__strmapi_8c.md#ft__strmapi_8c"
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

<a id="ft__strmapi_8c_1a668b60557bfc9d60c2d3ccda8afadf49"></a>
### Function ft\_strmapi

![][public]


```cpp
char * ft_strmapi(char const *s, char(*f)(unsigned int, char))
```




A function to apply function _f_ to all characters in the string pointed to by _s_.






**Parameters**:

* **s**: The address of the string to be handled.
* **f**: The address of the function to be applied.


**Returns**:

A pointer to the transformed string.

A duplicate of the string is being made, in case it's in write-protected memory. The copy is then being iterated and the function applied to every index. Finally, the copy is returned.



**Parameters**:

* char const * **s**
* char(*)(unsigned int, char) **f**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:10:23 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 12:10:29 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    int     i;
    char    *out;

    i = 0;
    out = ft_strdup(s);
    while (out[i] != '\0')
    {
        out[i] = f(i, out[i]);
        i++;
    }
    return (out);
}
//
// char capitalize_first(unsigned int ind, char letter)
// {
//  if (ind == 0 && (letter <= 122 && letter >= 97))
//      letter = letter - 32;
//  return (letter);
// }
//
//
// char lower_first(unsigned int ind, char letter)
// {
//  if (ind == 0 && (letter <= 90 && letter >= 65))
//      letter = letter + 32;
//  return (letter);
// }
// //
// #include <stdio.h>
// int  main(void)
// {
//  char *string = "hello";
//  string = ft_strmapi(string, capitalize_first);
//  printf("%s\n", string);
//  char *string2 = "HELLO";
//  string2 = ft_strmapi(string2, lower_first);
//  printf("%s\n", string2);
// }
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)