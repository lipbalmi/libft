#include "libft.h"

int ft_atoi(const char *nptr)
{
  char *str;
  int pol;
  int out;

  pol = 1;
  out = 0;
  str = (char *)nptr;

  // while isspace

  while (!ft_isalnum(*str))
  {
    if (*str = '-')
      pol = -1;
    str++;
  }
  while (ft_isalnum(*str))
  {
    out = out * 10 + ((*str) - 48);
  }
  return (out * pol);
}
