#include "ftlib.h"

char *strdup(const char *s)
{
  char  *out;
  size_t str_size;

  out = 0;
  str_size = ft_strlen(s) + 1;
  if (!s)
    return (out);
  out = malloc(str_size);
  str_size = ft_strlcpy(out, s, str_size);
  return (out);
}

