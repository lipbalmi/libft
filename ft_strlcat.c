#include <stddef.h>
#include <stdio.h>
#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
  int max_cnc;
  int i;
  size_t dst_size;
  size_t str_size;

  i = 0;
  dst_size = ft_strlen(dst);
  str_size = ft_strlen(src);
  max_cnc = size - dst_size - 1;

  if (size <= 0)
    return (dest_size + str_size);
  if (size <= dst_size)
    return (dest_size + str_size);
  while (i < max_cnc)
    dst[dst_size + i] = src[i];
  dst[i] = '\0';
  return (dst_size + str_size);
}		
