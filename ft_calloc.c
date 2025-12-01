#include "libft.h"

void *ft_calloc(size_t nmemb, size_t size)
{
  void  *u_ptr;

  u_ptr = 0; 
  if (!nmemb || !size)
    return(u_ptr); // or malloc(1)?
  if (nmemb * size >= (size_t)-1 / nmemb)
    return(u_ptr);
  u_ptr = malloc(nmemb * size);
  if (!u_ptr)
    return (0);
  ft_memset(u_ptr, 0, nmemb * size);
  return(u_ptr);
}
