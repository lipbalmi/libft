<a id="main_8c"></a>
# File main.c

![][C++]

**Location**: `main.c`





## Includes

* <stdio.h>
* <ctype.h>
* [libft.h](libft_8h.md#libft_8h)


```mermaid
graph LR
4["libft.h"]
click 4 "libft_8h.md#libft_8h"
4 --> 5
4 --> 6
4 --> 7
4 --> 8

1["main.c"]
click 1 "main_8c.md#main_8c"
1 --> 2
1 --> 3
1 --> 4

3["ctype.h"]

5["stddef.h"]

2["stdio.h"]

7["stdlib.h"]

6["string.h"]

8["unistd.h"]

```


## Functions

<a id="main_8c_1a840291bc02cba5474a4cb46a9b9566fe"></a>
### Function main

![][public]


```cpp
int main(void)
```








**Parameters**:

* void

**Return type**: int

## Source


```cpp
#include <stdio.h>
#include <ctype.h>
#include "libft.h"

int main(void)
{
  int test_a;
  int test_b;

  test_a = 0;
  test_b = 0;

  // *************************************************************
  // ft_isalpha
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_isalpha Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'0' => false: ");
  test_a = test_a + 2;
  if (ft_isalpha('0') == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isalpha('0') == 0) && (isalpha('0') == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => true: ");
  test_a = test_a + 2;
  if (ft_isalpha('a') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_isalpha('a') > 0) && (isalpha('a') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'Z' => true: ");
  test_a = test_a + 2;
  if (ft_isalpha('Z') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isalpha('Z') > 0) && (isalpha('Z') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'9' => false: ");
  test_a = test_a + 2;
  if (ft_isalpha('9') == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isalpha('9') == 0) && (isalpha('9') == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_isalnum
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_isalnum Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'0' => true: ");
  test_a = test_a + 2;
  if (ft_isalnum('0') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isalnum('0') > 0) && (isalnum('0') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => true: ");
  test_a = test_a + 2;
  if (ft_isalnum('a') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_isalnum('a') > 0) && (isalnum('a') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'Z' => true: ");
  test_a = test_a + 2;
  if (ft_isalnum('Z') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isalnum('Z') > 0) && (isalnum('Z') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'9' => true: ");
  test_a = test_a + 2;
  if (ft_isalnum('9') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isalnum('9') > 0) && (isalnum('9') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'!' => false: ");
  test_a = test_a + 2;
  if (ft_isalnum('!') == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isalnum('!') == 0) && (isalnum('!') == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");


  // *************************************************************
  // ft_isdigit
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_isdigit Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'0' => true: ");
  test_a = test_a + 2;
  if (ft_isdigit('0') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isdigit('0') > 0) && (isdigit('0') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => false: ");
  test_a = test_a + 2;
  if (ft_isdigit('a') == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_isdigit('a') == 0) && (isdigit('a') == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'Z' => false: ");
  test_a = test_a + 2;
  if (ft_isdigit('Z') == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isdigit('Z') == 0) && (isdigit('Z') == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'9' => true: ");
  test_a = test_a + 2;
  if (ft_isdigit('9') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isdigit('9') > 0) && (isdigit('9') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_isascii
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_isascii Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'0' => true: ");
  test_a = test_a + 2;
  if (ft_isascii('0') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isascii('0') > 0) && (isascii('0') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => true: ");
  test_a = test_a + 2;
  if (ft_isascii('a') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_isascii('a') > 0) && (isascii('a') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'Z' => false: ");
  test_a = test_a + 2;
  if (ft_isascii('Z') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isascii('Z') > 0) && (isascii('Z') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'9' => true: ");
  test_a = test_a + 2;
  if (ft_isascii('9') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isascii('9') > 0) && (isascii('9') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("0x80 => false: ");
  test_a = test_a + 2;
  if (ft_isascii(0x80) == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isascii(0x80) == 0) && (isascii(0x80) == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_isprint
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_isprint Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'0' => true: ");
  test_a = test_a + 2;
  if (ft_isprint('0') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint('0') > 0) && (isprint('0') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => true: ");
  test_a = test_a + 2;
  if (ft_isprint('a') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_isprint('a') > 0) && (isprint('a') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'Z' => false: ");
  test_a = test_a + 2;
  if (ft_isprint('Z') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint('Z') > 0) && (isprint('Z') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'9' => true: ");
  test_a = test_a + 2;
  if (ft_isprint('9') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint('9') > 0) && (isprint('9') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("0x7F => false: ");
  test_a = test_a + 2;
  if (ft_isprint(0x7F) == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint(0x7F) == 0) && (isprint(0x7F) == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");


  // *************************************************************
  // ft_isprint
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_isprint Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'0' => true: ");
  test_a = test_a + 2;
  if (ft_isprint('0') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint('0') > 0) && (isprint('0') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => true: ");
  test_a = test_a + 2;
  if (ft_isprint('a') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_isprint('a') > 0) && (isprint('a') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'Z' => false: ");
  test_a = test_a + 2;
  if (ft_isprint('Z') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint('Z') > 0) && (isprint('Z') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'9' => true: ");
  test_a = test_a + 2;
  if (ft_isprint('9') > 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint('9') > 0) && (isprint('9') > 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("0x7F => false: ");
  test_a = test_a + 2;
  if (ft_isprint(0x7F) == 0)
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_isprint(0x7F) == 0) && (isprint(0x7F) == 0))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_tolower
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_tolower Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'A' => a: ");
  test_a = test_a + 2;
  if (ft_tolower('A') == 'a')
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_tolower('A') == 'a') && (tolower('A') == 'a'))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => 'a': ");
  test_a = test_a + 2;
  if (ft_tolower('a') == 'a')
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_tolower('a') == 'a') && (tolower('a') == 'a'))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'0' => '0': ");
  test_a = test_a + 2;
  if (ft_tolower('0') == '0')
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_tolower('0') == '0') && (tolower('0') == '0'))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");
  

  // *************************************************************
  // ft_toupper
  // *************************************************************
  
  printf("-------------------------------------------\n");
  printf("ft_toupper Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("'A' => 'A': ");
  test_a = test_a + 2;
  if (ft_toupper('A') == 'A')
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_toupper('A') == 'A') && (toupper('A') == 'A'))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  
  printf("'a' => 'A': ");
  test_a = test_a + 2;
  if (ft_toupper('a') == 'A')
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎\n");
  }
  if ((ft_toupper('a') == 'A') && (toupper('a') == 'A'))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }


  printf("'0' => '0': ");
  test_a = test_a + 2;
  if (ft_toupper('0') == '0')
  {
    test_b++;
    printf("✅");
  }
  else
  {
    printf("❎");
  }
  if ((ft_toupper('0') == '0') && (toupper('0') == '0'))
  {
    test_b++;
    printf("✅\n");
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");


  // *************************************************************
  // ft_memset
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_memset Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("0x01 x 3 => 1 1 1 0 0: ");
  test_a = test_a + 2;
  int c = 0x01;
    size_t n = 3;
    char buff[5];
  char buff2[5];
  buff[0] = 0;
    buff2[0] = 0;
    void *pB = &buff[0];
  void *pB2 = &buff2[0];

    int i = 0;
  int check = 0;
    pB = ft_memset(pB, c, n);
    i = 0;
    while ((size_t)i < n)
    {   
    if (buff[i] == c)
      check++;
        i++;
    }
  if ((size_t)check == n)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
    pB2 = memset(pB2, c, n);
    i = 0;
  check = 0;
    while ((size_t)i < n)
    {   
    if (buff2[i] == c)
      check++;
        i++;
    }
  if ((size_t)check == n)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");
  

  // *************************************************************
  // ft_bzero
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_bzero Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("x 3 => 0 0 0 0 0: ");
  test_a = test_a + 2;

  check = 0;
    ft_bzero(pB, n);
    i = 0;
    while ((size_t)i < n)
    {
    if (buff[i] == '\0')
      check++;
        i++;
    }
  if ((size_t)check == n)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
    bzero(pB2, n);
    i = 0;
  check = 0;
    while ((size_t)i < n)
    {   
    if (buff2[i] == '\0')
      check++;
        i++;
    }
  if ((size_t)check == n)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_memcmp
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_memcmp Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("abc abc => 0: ");
  test_a = test_a + 2;
  char str[4] = "cba";
  char str2[4] = "abc";
  char str3[4] = "abc";
  char str4[4] = "";
  if (ft_memcmp(str3, str2, 3) == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (memcmp(str3, str2, 3) == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  printf("cba abc => 2: ");
  test_a = test_a + 2;
  if (ft_memcmp(str, str2, 3) == 2)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (memcmp(str, str2, 3) == 2)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  printf(" abc => -97: ");
  test_a = test_a + 2;
  if (ft_memcmp(str4, str2, 3) == -97)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (memcmp(str4, str2, 3) == -97)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  printf("n zero => 0: ");
  test_a = test_a + 2;
  if (ft_memcmp(str4, str2, 0) == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (memcmp(str4, str2, 0) == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  
    
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_memmove
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_memmove Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("abc 0 => abc abc: ");
  test_a = test_a + 2;
  char str5[4] = "cba";
  char str6[4] = "";
  void *storage = ft_memmove(str5, str6, 3);
  if (storage)
    printf("Storage initialized");
  if (memcmp(str5, str6, 3) == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  storage = memmove(str5, str6, 3);
  if (memcmp(str5, str6, 3) == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  // *************************************************************
  // ft_memcpy
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_memcpy Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("abc 0 => abc abc: ");
  test_a = test_a + 2;
  storage = ft_memcpy(str5, str6, 3);
  if (memcmp(str5, str6, 3) == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  storage = memcpy(str5, str6, 3);
  if (memcmp(str5, str6, 3) == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  
  // *************************************************************
  // ft_strlen
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_strlen Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("abc => 3: ");
  test_a = test_a + 2;
  char str7[4] = "cba";
  //char str8[4] = "";
  if (ft_strlen(str7) == 3)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strlen(str7) == 3)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  // *************************************************************
  // ft_strcmp
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_strcmp Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("abc abc => 0: ");
  test_a = test_a + 2;
  if (ft_strncmp(str3, str2, 3) == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strncmp(str3, str2, 3) == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  printf("cba abc => 2: ");
  test_a = test_a + 2;
  if (ft_strncmp(str, str2, 3) == 2)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strncmp(str, str2, 3) == 2)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  printf(" abc => -97: ");
  test_a = test_a + 2;
  if (ft_strncmp(str4, str2, 3) == -97)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strncmp(str4, str2, 3) == -97)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }

  printf("n zero => 0: ");
  test_a = test_a + 2;
  if (ft_strncmp(str4, str2, 0) == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strncmp(str4, str2, 0) == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  
    
  printf("-------------------------------------------\n\n");
  
  // *************************************************************
  // ft_memchr
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_memchr Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("abc c => c: ");
  test_a = test_a + 2;
  if (strlen(ft_memchr(str3, 'c', 3)) == 1)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strlen(memchr(str3, 'c', 3)) == 1)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  
  printf("abc d => NULL: ");
  test_a = test_a + 2;
  if (ft_memchr(str3, 'd', 3) == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (memchr(str3, 'd', 3) == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_strchr
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_strchr Testing:\n");
  printf("-------------------------------------------\n");
  
  printf("abc c => c: ");
  test_a = test_a + 2;
  if (strlen(ft_strchr(str3, 'c')) == 1)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strlen(strchr(str3, 'c')) == 1)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  
  printf("abc d => NULL: ");
  test_a = test_a + 2;
  if (ft_strchr(str3, 'd') == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strchr(str3, 'd') == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");

  // *************************************************************
  // ft_strrchr
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_strrchr Testing:\n");
  printf("-------------------------------------------\n");
  
  char *str8 = "abac";

  printf("abac a => strlen 2 ");
  test_a = test_a + 2;
  if (strlen(ft_strrchr(str8, 'a')) == 2)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strlen(strrchr(str8, 'a')) == 2)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  
  printf("abc d => NULL: ");
  test_a = test_a + 2;
  if (ft_strrchr(str8, 'd') == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strrchr(str8, 'd') == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");
  
  // *************************************************************
  // ft_strlcpy
  // *************************************************************

  printf("-------------------------------------------\n");
  printf("ft_strlcpy Testing:\n");
  printf("-------------------------------------------\n");
  

  printf("buffer smaller than str => truncation");
  test_a = test_a + 2;
  if (strlen(ft_strrchr(str8, 'a')) == 2)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strlen(strrchr(str8, 'a')) == 2)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  
  printf("buffer bigger than str = copy");
  test_a = test_a + 2;
  if (ft_strrchr(str8, 'd') == 0)
  {
    printf("✅");
    test_b++;
  }
  else
  {
    printf("❎");
  }
  if (strrchr(str8, 'd') == 0)
  {
    printf("✅\n");
    test_b++;
  }
  else
  {
    printf("❎\n");
  }
  printf("-------------------------------------------\n\n");
  
  // *************************************************************
  // FINAL TEST
  // *************************************************************
  printf("-------------------------------------------\n");
  if(test_a == test_b)
    printf("🌼🌼🌼 All tests check out! 🌼🌼🌼\n");
  else
    printf("Tests failed!\n");
  printf("-------------------------------------------\n\n");

  return 0;
}
```


[public]: https://img.shields.io/badge/-public-brightgreen (public)
[static]: https://img.shields.io/badge/-static-lightgrey (static)
[C++]: https://img.shields.io/badge/language-C%2B%2B-blue (C++)