NAME = libft.a
FILES = ft_isalpha.c \
	ft_isalnum.c \
	ft_isspace.c \
	ft_isdigit.c \
	ft_isascii.c \
	ft_isprint.c \
	ft_toupper.c \
	ft_tolower.c \
	ft_memset.c \
	ft_bzero.c \
	ft_memcmp.c \
	ft_memmove.c \
	ft_memcpy.c \
	ft_strlen.c \
	ft_strncmp.c \
	ft_memchr.c \
	ft_strchr.c \
	ft_strrchr.c \
	ft_strlcpy.c \
	ft_strlcat.c \
	ft_atoi.c \
	ft_strnstr.c \
	ft_strdup.c \
	ft_calloc.c \
	ft_intlen.c \
	ft_substr.c \
	ft_strjoin.c \
	ft_strtrim.c \
	ft_split.c \
	ft_itoa.c \
	ft_strmapi.c \
	ft_striteri.c \
	ft_putchar_fd.c \
	ft_putstr_fd.c \
	ft_putendl_fd.c \
	ft_putnbr_fd.c
TEST = lib_ft_test
MAIN = main.c
HEADER = libft.h
CC = cc
O_FILES = $(FILES:.c=.o)
O_MAIN =  $(MAIN:.c=.o)
CFLAGS = -Wall -Werror -Wextra
LIBDIR = libft

.PHONY: all $(NAME) test clean fclean re

all: $(NAME)

re: clean all

retest: clean test

test: $(HEADER) $(FILES) $(MAIN)
	cc $(CFLAGS) $(FILES) $(MAIN) -o $(TEST) -I.

$(NAME): $(HEADER) $(FILES) 
	cc $(CFLAGS) -c $(FILES) -I.
	ar rcs $(NAME) $(O_FILES)

clean:
	rm -f $(O_FILES) $(O_MAIN)

fclean:
	rm -f $(O_FILES) $(NAME) $(O_MAIN)
