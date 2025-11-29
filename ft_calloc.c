#include "libft.h"

void *ft_calloc(size_t nmemb, size_t size)
{
  void  *u_ptr;

  u_ptr = 0; 
  if (!nmemb || !size)
    return(u_ptr);
  if (nmemb * size >= (size_t)-1)
    return(u_ptr);
  u_ptr = malloc(nmemb * size);
  return(u_ptr);
}
