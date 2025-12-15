/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alauer <alauer@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:26:40 by alauer            #+#    #+#             */
/*   Updated: 2025/12/15 18:26:29 by alauer           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <stddef.h>
# include <string.h>
# include <stdlib.h>
# include <unistd.h>

///
/// \struct t_list 
/// brief A generalized linked list struct called s_list, typedef as t_list.
/// \var t_list::content
/// A void pointer pointing to the address of data to use as 
/// content for our list node.
/// \var t_list::next
/// A t_list pointer to the address of the next node.
/// 
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;

///
/// A function to check if a character is alphabetical.
///
/// \param c A character passed as an integer.
/// \return Returns 0 if character is not alphabetical and 1 if it is.
///
/// Checks via the common ASCII 7-bit character encoding according to ISO 646 as
/// on most systems.
///
int		ft_isalpha(int c);
///
/// A function to check if a character is alphanumerical.
///
/// \param c A character passed as an integer.
/// \return Returns 0 if character is not alphanumerical and 1 if it is.
///
/// Checks via the common ASCII 7-bit character encoding according to ISO 646 as
/// on most systems.
///
int		ft_isalnum(int c);
///
/// A function to check if a character is a digit.
///
/// \param c A character passed as an integer.
/// \return Returns 0 if character is not a digit and 1 if it is.
///
/// Checks via the common ASCII 7-bit character encoding according to ISO 646 as
/// on most systems.
///
int		ft_isdigit(int c);
///
/// A function to check if a character is in the common ASCII 7-bit encoding.
///
/// \param c A character passed as an integer.
/// \return Returns 0 if character is not in the common ASCII table and 1 if it
///  is.
///
/// Checks via the common ASCII 7-bit character encoding according to ISO 646 as
/// on most systems.
///
int		ft_isascii(int c);
///
/// A function to check if a character is printable.
///
/// \param c A character passed as an integer.
/// \return Returns 0 if character is not printable and 1 if it is.
///
/// Checks via the common ASCII 7-bit character encoding according to ISO 646 as
/// on most systems.
///
int		ft_isprint(int c);
///
/// A function to convert a character to lowercase if it's in uppercase.
///
/// \param c A character passed as an integer.
/// \return Returns the character as integer, converted or not.
///
/// Adds 0x20 to the character's integer value if it is between 0x41 and 0x5A.
///
int		ft_tolower(int c);
///
/// A function to convert a character to uppercase if it's in lowercase.
///
/// \param c A character passed as an integer.
/// \return Returns the character as integer, converted or not.
///
/// Subtracts 0x20 to the character's integer value if it is between 0x61 and 0x
/// 7A.
///
int		ft_toupper(int c);
///
/// A function to fill the first n bytes in a memory area with a copies of a cho
/// sen character.
///
/// \param *s A void pointer storing the address of the buffer to be filled
/// .
/// \param c The character to fill the buffer with, passed as integer.
/// \param n The size of the buffer passed as unsigned long (size_t).
/// \return A void pointer storing the address of the buffer.
///
/// Typecasts the address at *s* by storing it in an **unsigned char cp**.
/// Iterates through the buffer by comparing a **size_t m** against *n*. In each 
/// step sets the individual addresses to c. Returns the input pointer.
///
void	*ft_memset(void *s, int c, size_t n);
///
/// A function to fill the first n bytes in a memory area with zeros terminators
/// .
///
/// \param *s A void pointer storing the address of the buffer to be filled
/// .
/// \param n How many bytes of data to overwrite.
///
/// Iterates through the buffer by comparing a **size_t m** against *n*. In each 
/// step sets the individual addresses to '\0'.
///
void	ft_bzero(void *s, size_t n);
///
/// A function to compare the first *n* bytes from the buffer at *s1* to *s2*.
/// 
///
/// \param *s1 A void pointer storing the address of the first buffer.
/// \param *s2 A void pointer storing the address of the second buffer.
/// \param n The number of bytes to be compared.
/// \return Returns 0 if equal. A negative value if s2 is bigger and a positive
/// if s1 is bigger. The number is calculated by subtracting the first
/// non-matching character from s2 from the counterpart of s1.
///
/// Typecasts *s1* and *s2* as **unsigned chars** to read byte by byte, by stori
/// ng them in new variables *p1* and *p2*. Then runs a counter *size_t i*
/// against *n*, continues forward if the indices match, subtracts values and
/// returns in case they don't. If the iteration successfully runs *n* times 0
/// is returned.
///
int		ft_memcmp(const void *s1, const void *s2, size_t n);
///
/// A function to copy the first *n* bytes from the buffer at *src* to *dest*.
/// 
///
/// \param *dest A void pointer storing the address of the destination buffer.
/// \param *src A void pointer storing the address of the source buffer.
/// \param n The number of bytes to be copied.
/// \return Returns a void pointer to the address of the source buffer.
///
/// Typecasts *s1* and *s2* as **unsigned chars** to read byte by byte, by stori
/// ng them in new variables *p1* and *p2*.
/// The copying takes place by iterating through the buffer and setting and
/// assigning the respective indices.
/// If the *dest* pointer stores a bigger address than *src* and *src* + *n* wo
/// uld result in a bigger address than *dest* it is assumed that the buffers o
/// verlap. In that case the iteration is done in reverse (*i* is set to n and 
/// decreased to 0).
///
void	*ft_memmove(const void *dest, const void *src, size_t n);
///
/// A function to measure the length of the string pointed to by *s* in bytes.
///
/// \param s A pointer to a constant string of characters.
/// \return The length of the string in bytes.
///
/// Iterates through the string using pointer arithmetics to iterate the pointer
/// parameter copy of *s* forward until it's FALSE ('\0').
/// Increments a **size_t** size variable every tick and returns it at the end.
///
size_t	ft_strlen(const char *s);
///
/// A function to copy the first *n* bytes from the buffer at *src* to *dest*.
/// 
///
/// \param dest A void pointer storing the address of the destination buffer.
/// \param src A void pointer storing the address of the source buffer.
/// \param n The number of bytes to be copied.
/// \return Returns a void pointer to the address of the source buffer.
///
/// The copying takes place by iterating through the buffer and setting and
/// assigning the respective indices. It is assumed they don't overlap.
/// Typecasts *s1* and *s2* as **unsigned chars** to read byte by byte, by stori
/// ng them in new variables *p1* and *p2*.
///
void	*ft_memcpy(void *dest, const void *src, size_t n);
/// A function to compare the first *n* bytes of the strings at *s1* and *s2*.
///
/// \param s1 The address of the first string.
/// \param s2 The address of the second string.
/// \param n 0 or *s3 - *s4
///
/// Iterates through the strings by decrementing the copy of *n*. If 0 is passed
/// for *n*, 0 is immediately returned as it's not guaranteed that **s1[0] - s2[
/// 0]** is 0. Otherwise iteration goes as long as n is TRUE and the
/// dereferenced pointers match. While *n* acts as indicator for the # of
/// iterations pointer arithmetics and dereferencing are used for the
/// comparison. If *n* is 0 inside the loop, 0 is returned as well. Otherwise
/// the dereferenced values *s3* and *s4* are subtracted and returned.
///
int		ft_strncmp(const char *s1, const char *s2, size_t n);
///
/// A function to find a character in the first *n* bytes of the memory area po
/// inted to by *s*.
///
/// \param s The address of the first byte of the memory area to scan.
/// \param c The character to scan for, passed as integer.
/// \param n The number of bytes to be searched.
/// \return A void pointer to the first occurence of the the character or NULL
/// if the character is not scanned.
///
/// *s* is typecast by storing it in an unsigned char variable and making a copy
/// as return variable. The buffer is scanned with the index compared against
/// *n*. If the index matches *c* cast as unsigned char, the out copy will be
/// set to that address and returned, cast as void pointer.
///
void	*ft_memchr(const void *s, int c, size_t n);
///
/// A function to find a character in the string pointed to by *s*. 
///
/// \param s The address of the string.
/// \param c The character to scan for, passed as integer.
/// \return A char pointer to the first occurence of the the character or NULL
/// if the character is not scanned.
///
/// The function iterates through the string by pointer arithmetic increments. T
/// The dereferenced value is compared to *c*. If the increments reach the
/// terminating byte the pointer is returned. Else NULL is returned.
///
char	*ft_strchr(const char *s, int c);
///
/// A function to find the last occurence of a character in the string pointed 
/// to by *s*. 
///
/// \param s The address of the string.
/// \param c The character to scan for, passed as integer.
/// \return A char pointer to the last occurence of the the character or NULL
/// if the character is not scanned.
///
/// The function iterates through the string by use of indexing. First a copy of
/// *s* is created to typecast *s* to a non-constant char pointer. The index
/// variable is set to the len of the copy of *s* - 1 using #ft_strlen. *c*
/// is also cast as char and in the case it's '\0' the address of *p1[i + 1] is
/// returned. Then *i* is decremented until it matches 0 or cr, in the first
/// case 0 is returned else the address of the character occurence.
///
char	*ft_strrchr(const char *s, int c);
///
/// A function to safely concatenate as much of the string pointed to by *str* t
/// o the one pointed to by *dst* as possible.
///
/// \param dst Address of the destination buffer.
/// \param src Address of the source buffer.
/// \param size Size of the destination buffer.
/// \return The needed size for a successful concatenation. Either *size +
/// len of str* or *size of dest + size of *src*.
///
/// The function first measures the size of each string with #ft_strlen. It then
/// calculates the maximum concatenation size, which equals to *size - len of
/// dest - 1* to make space for a terminating byte. If the size of *dst* is
/// bigger than the one of *src*, there is no space for the terminating byte in
/// the buffer and *size + length of str* is returned to indicate better space
/// requirements. Else as long as the index counter is smaller than the maximum
/// concatenation variable and the source string has not hit the terminator the
/// copying is executed. Finally a terminating byte is appended to dst and the
/// successful size *len of dst + len of src* is returned.
///
size_t	ft_strlcat(char *dst, const char *src, size_t size);
///
/// A function to safely copy as much of the string pointed to by *str* t
/// o the one pointed to by *dst* as possible.
///
/// \param dst Address of the destination buffer.
/// \param src Address of the source buffer.
/// \param size Size of the destination buffer.
/// \return The needed size for a successful copying, aka len of *str*.
///
/// The function first measures the size of *src* with #ft_strlen. It then
/// calculates the maximum copying size, which equals to *size - 1* to guarantee
/// null termination. If the *size* is 0 or smaller is immediately returns the
/// len of str to indicate that a bigger buffer is needed. As long as the index
/// counter is smaller than the maximum copying length and the index is not '\0'
/// the copying takes place. Then the buffer is NULL terminated and len of *src*
/// is returned.
///
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
int		ft_atoi(const char *nptr);
char	*ft_strdup(const char *s);
char	*ft_strnstr(const char *big, const char *little, size_t len);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strtrim(char const *s1, char const *set);
char	**ft_split(char const *s, char c);
char	*ft_itoa(int n);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char*));
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
t_list	*ft_lstnew(void *content);
void	ft_lstadd_front(t_list **lst, t_list *new);
int		ft_lstsize(t_list *lst);
t_list	*ft_lstlast(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstdelone(t_list *lst, void (*del)(void *));
void	ft_lstclear(t_list **lst, void (*del)(void *));
void	ft_lstiter(t_list *lst, void (*f)(void *));
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void*));
#endif
