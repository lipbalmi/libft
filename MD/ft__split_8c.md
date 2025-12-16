<a id="ft__split_8c"></a>
# File ft\_split.c

![][C++]

**Location**: `ft\_split.c`





## Includes

* <stdio.h>
* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
1["ft_split.c"]
click 1 "ft__split_8c.md#ft__split_8c"
1 --> 2
1 --> 3

3["libft.h"]
click 3 "libft_8h.md#libft_8h"
3 --> 4
3 --> 5
3 --> 6
3 --> 7

4["stddef.h"]

2["stdio.h"]

6["stdlib.h"]

5["string.h"]

7["unistd.h"]

```


## Functions

<a id="ft__split_8c_1af0a7e0469dc367f99a4a3ff78c9ec8a7"></a>
### Function cleaner

![][public]
![][static]


```cpp
static void cleaner(char **to_clean)
```








**Parameters**:

* char ** **to_clean**

**Return type**: void

<a id="ft__split_8c_1a708bae1141fe176f7c4f3b58b67d5b66"></a>
### Function parent\_alloc

![][public]
![][static]


```cpp
static char ** parent_alloc(char const *str, char del)
```








**Parameters**:

* char const * **str**
* char **del**

**Return type**: char **

<a id="ft__split_8c_1a4c52d4513c0bf69fb72306507cf8b1da"></a>
### Function splitta

![][public]
![][static]


```cpp
static char ** splitta(char **out, char const *s, char c, int subs)
```








**Parameters**:

* char ** **out**
* char const * **s**
* char **c**
* int **subs**

**Return type**: char **

<a id="ft__split_8c_1aa65c9de65051c8c589286cf133c4a1f4"></a>
### Function ft\_split

![][public]


```cpp
char ** ft_split(char const *s, char c)
```




A function to split _s1_ into multiple substrings using the delimiter _c_.






**Parameters**:

* **s**: The address of the string to be split.
* **c**: The delimiting character.


**Returns**:

An array of pointers to the newly split strings or NULL if allocation fails.

The function first calls a helper function taking both parameters to allocate space for the parent array. For this it iterates through the string and counts the number of substrings, skipping _c_ along. It then allocates this number of char * pointers plus an extra one for the terminating NULL pointer. If allocation fails, NULL is returned. The newly allocated array of pointers is then returned.





The function then proceeds to another helper function taking the new buffer buffer and the original string, as well as _c_. Using double iteration again it looks for a substring then allocates memory using malloc for its measured length and copies the string over using [ft\_strlcpy](libft_8h.md#libft_8h_1aa053827b3a2ea3d0118783d6fb59d178). This time however if allocation fails, a special cleaner function is called to free all instances of copied strings before the freed allocation. Only after that is 0 returned. The newly split Array is finally returned.



**Parameters**:

* char const * **s**
* char **c**

**Return type**: char **

## Source


```cpp
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:00:47 by alauer            #+#    #+#             */
/*   Updated: 2025/12/08 15:36:53 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

static void cleaner(char **to_clean)
{
    int i;

    i = 0;
    if (!to_clean)
        return ;
    while (to_clean[i] != 0)
    {
        free(to_clean[i]);
        i++;
    }
    free(to_clean);
}

static char **parent_alloc(char const *str, char del)
{
    int     n_subs;
    int     i;
    int     j;
    char    **out;

    i = 0;
    n_subs = 0;
    while (str[i] != '\0')
    {
        if (str[i] == del)
            i++;
        else
        {
            n_subs++;
            j = 0;
            while (str[i + j] != del && str[i + j] != '\0')
                j++;
            i = i + j;
        }
    }
    out = malloc(sizeof (char *) * (n_subs + 1));
    if (!out)
        return (0);
    out[n_subs] = 0;
    return (out);
}

static char **splitta(char **out, char const *s, char c, int subs)
{
    int k;
    int l;

    k = 0;
    while (s[k] != '\0')
    {
        if (s[k] == c)
            k++;
        else
        {
            subs++;
            l = 0;
            while (s[k + l] != c && s[k + l] != '\0')
                l++;
            out[subs - 1] = malloc(l + 1);
            if (!out[subs - 1])
            {
                cleaner(out);
                return (0);
            }
            ft_strlcpy(out[subs -1], &s[k], l + 1);
            k = k + l;
        }
    }
    return (out);
}

char    **ft_split(char const *s, char c)
{
    char    **out;
    int     subs;

    subs = 0;
    out = parent_alloc(s, c);
    out = splitta(out, s, c, subs);
    return (out);
}

/*
int main(int argc, char *argv[])
{
    if (argc < 3)
        return (0);
    char **test = parent_alloc(argv[1], *argv[2]);
    cleaner(test);
    test = ft_split(argv[1], *argv[2]);
    cleaner(test);
    
    int     k = 0;
    char    **prnt_ar = ft_split(argv[1], *argv[2]);
    while (prnt_ar[k])
    {
        printf("Substring [%d]: %s\n", k, prnt_ar[k]);
        k++;
    }
    k = 0;
    while (prnt_ar[k])
    {
        free(prnt_ar[k]);
        k++;
    }
    free(prnt_ar[k]);
    free(prnt_ar);
    
    return (1);
}
*/
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)