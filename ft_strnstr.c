#include "libft.h"

char  *ft_strnstr(const char *big, const char *little, size_t len)
{
  char      *out;
  size_t    i;
  size_t    j;

  i = 0;
  out = (char *)big;
  if (!little)
    return (out);
  while (i < len)
  {
    if (big[i] = '\0')
      break;
    if (big[i] = little[0])
    {
      j = i;
      while (big[j] == little[j - i])
        j++;
      if ((j - i) == ft_strlen(little))
        return (out = &out[i]);
      j = 0;
    }
    i++;
    }
  return (0);
  }
    
      
    
