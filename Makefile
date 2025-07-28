NAME = libft.a
FILES = ft_isdigit.c ft_memset.c ft_strrchr.c ft_atoi.c ft_isprint.c ft_strchr.c ft_tolower.c ft_bzero.c ft_memchr.c ft_strlcpy.c ft_toupper.c ft_isalnum.c ft_memcmp.c ft_strlen.c ft_isalpha.c ft_memcpy.c ft_strncmp.c ft_isascii.c ft_memmove.c ft_strnstr.c ft_calloc.c ft_strdup.c ft_strlcat.c
FILES_BONUS =
OFILES = $(FILES:.c=.o)
CC = gcc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OFILES)
	ar -rcs $(NAME) $(OFILES)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OFILES)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
