#include "libft.h"

int ft_tolower(int c)
{
  int low;
  if (c >= 0x41 && c <= 0x5A)
  {
    low = c + 0x20;
    return low;
  }
  else
    return c;
}
