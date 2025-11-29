#include <libft.h>

int ft_toupper(int c)
{
  int up;

  if (c >= 0x61 && c <= 0x7A)
  {
    up = c - 0x20;
    return up;
  }
  else
    return c;
}
