NAME: libft.a

FILES = ft_isdigit.c ft_memset.c ft_strrchr.c strlen ft_atoi.c ft_isprint.c ft_strchr.c ft_tolower.c ft_bzero.c ft_memchr.c ft_strlcpy.c ft_toupper.c ft_isalnum.c ft_memcmp.c ft_strlen.c ft_isalpha.c ft_memcpy.c ft_strncmp.c ft_isascii.c ft_memmove.c ft_strnstr.c

OFILES = $(FILES:.c=.o)

all: $(NAME)

$(NAME):
	gcc -Wall -Wextra -Werror -c $(FILES) ar rcs $(NAME) $(OFILES)

clean:
	rm -rf $(OFILES)

fclean:
	rm -rf $(NAME)

re: fclean all
