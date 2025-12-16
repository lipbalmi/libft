<a id="ft__itoa_8c"></a>
# File ft\_itoa.c

![][C++]

**Location**: `ft\_itoa.c`





## Includes

* [libft.h](libft_8h.md#libft_8h)
* <stdio.h>


```mermaid
graph LR
1["ft_itoa.c"]
click 1 "ft__itoa_8c.md#ft__itoa_8c"
1 --> 2
1 --> 7

2["libft.h"]
click 2 "libft_8h.md#libft_8h"
2 --> 3
2 --> 4
2 --> 5
2 --> 6

3["stddef.h"]

7["stdio.h"]

5["stdlib.h"]

4["string.h"]

6["unistd.h"]

```


## Functions

<a id="ft__itoa_8c_1aa03ee2ebf44d544fbd43120a205e0138"></a>
### Function strintput

![][public]
![][static]


```cpp
static char * strintput(char *str, int size)
```








**Parameters**:

* char * **str**
* int **size**

**Return type**: char *

<a id="ft__itoa_8c_1a06b2c4fceb94f651ba534c0b392502ac"></a>
### Function ft\_intlen

![][public]
![][static]


```cpp
static int ft_intlen(int n)
```








**Parameters**:

* int **n**

**Return type**: int

<a id="ft__itoa_8c_1a3f4e8a1148c6a0d08db60a2fff7b00a3"></a>
### Function intstrcpy

![][public]
![][static]


```cpp
static char * intstrcpy(char *str, int n, int size, int pol)
```








**Parameters**:

* char * **str**
* int **n**
* int **size**
* int **pol**

**Return type**: char *

<a id="ft__itoa_8c_1a8a6ea3765dfd826eabfc00d36e28ea38"></a>
### Function ft\_itoa

![][public]


```cpp
char * ft_itoa(int n)
```




A function to turn an convert an integer into it's string representation.






**Parameters**:

* **n**: The integer to be converted.


**Returns**:

The string representation of _n_ or NULL if allocation fails.

The function starts by handling overflow and 0 input values. It uses a helper function to print out literal hardcoded strings in those cases. Afterwards it proceeds to check for the polarity of the integer. A flag is set for a negative value and the _n_ converted to a positive number. It's length is then measured using integer division. The result is malloc'd with an extra byte for the null terminator, and one more if the polarity flag is set. If allocation fails NULL is returned. The terminating byte is set first and then the integer is broken apart using integer division and converted by adding 48. The strings is iterated in reverse and the numbers assigned. If the polarity flag is checked a '-' character is added in front. The newly created string is returned.



**Parameters**:

* int **n**

**Return type**: char *

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:03:30 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 16:08:49 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static char *strintput(char *str, int size)
{
    char    *out;

    out = malloc(size);
    if (!out)
        return (0);
    ft_strlcpy(out, str, size);
    return (out);
}

static int  ft_intlen(int n)
{
    int out;

    out = 0;
    while (n > 9)
    {
        out++;
        n = n / 10;
    }
    if (n >= 0 && n <= 9)
        out++;
    return (out);
}

static char *intstrcpy(char *str, int n, int size, int pol)
{
    int i;

    i = 0;
    str[size + pol] = '\0';
    i = size + pol - 1;
    while (n > 0)
    {
        str[i] = ((n % 10) + 48);
        i--;
        n /= 10;
    }
    if (pol == 1)
        str[0] = '-';
    return (str);
}

char    *ft_itoa(int n)
{
    char    *out;
    int     size;
    int     pol;
    int     cpy;

    pol = 0;
    cpy = n;
    if (n == 0)
        return (strintput("0", 2));
    if (n == -2147483648)
        return (strintput("-2147483648", 12));
    if (n < 0)
    {
        pol = 1;
        cpy *= -1;
    }
    size = ft_intlen(cpy);
    out = malloc(size + pol + 1);
    if (!out)
        return (0);
    out = intstrcpy(out, cpy, size, pol);
    return (out);
}

/*
int main(void)
{
    char *test;
    int test1 = -2147483648;
    test = ft_itoa(test1);
    printf("%s\n", test);
    free(test);
    int test2 = 2147483647;
    test = ft_itoa(test2);
    printf("%s\n", test);
    free(test);
    int test3 = 0;
    test = ft_itoa(test3);
    printf("%s\n", test);
    free(test);
    int test4 = 9;
    test = ft_itoa(test4);
    printf("%s\n", test);
    free(test);
    int test5 = 10000;
    test = ft_itoa(test5);
    printf("%s\n", test);
    free(test);
    int test6 = -19;
    test = ft_itoa(test6);
    printf("%s\n", test);
    free(test);
    return (1);
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)