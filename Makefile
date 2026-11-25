NAME= libft.a
CC= gcc
CFLAGS= -Wall -Werror -Wextra
AR= ar
ARFLAGS= rcs
SRCS=	ft_isalpha.c \
		ft_isdigit.c \
		ft_isalnum.c \
		ft_isascii.c \
		ft_isprint.c \
		ft_strlen.c \
		ft_memset.c \
		ft_bzero.c \
		ft_memcpy.c \
		ft_memmove.c \
		ft_strlcpy.c \
		ft_strlcat.c \
		ft_toupper.c \
		ft_tolower.c \
		ft_strchr.c \
		ft_strrchr.c \
		ft_strncmp.c \
		ft_memchr.c \
		ft_memcmp.c \
		ft_strnstr.c \
		ft_atoi.c \
		ft_calloc.c \
		ft_strdup.c \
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
		ft_putnbr_fd.c \
		ft_lstnew.c \
		ft_lstadd_front.c \
		ft_lstsize.c \
		ft_lstlast.c \
		ft_lstadd_back.c \
		ft_lstdelone.c \
		ft_lstclear.c \
		ft_lstiter.c \
		ft_lstmap.c \
		ft_printf.c \
		ft_put_chars.c \
		ft_put_nbrs.c \

OBJS= $(SRCS:.c=.o)

all: $(NAME)
	@echo "\e[1;92mdone\e[0m"

$(NAME): $(OBJS)
	@echo "\e[0;33marchive creation\e[0m in progress"
	@$(AR) $(ARFLAGS) $@ $^
	@echo "\e[0;32marchive\e[0m completed"

%.o: %.c
	@echo "\e[33mcompilation\e[0m in progress for:" $<
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "\e[1;31mcleaning\e[0m files"
	@rm -f $(OBJS)

fclean:	clean
	@echo "\e[1;31mcleaning\e[0m archive"
	@rm -f $(NAME)

re: fclean all

.PHONY: all debug clean fclean re
