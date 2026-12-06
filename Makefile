NAME = libftprintf.a

CC = cc -Wall -Wextra -Werror

SRC = ft_printf.c ft_putchar.c\
ft_putstr.c ft_strlen.c ft_putadr.c ft_putnbr.c\
ft_putunsigned.c ft_putunsignedmay.c

AR = ar rcs

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) -c $< -o $@

clean:
	$(RM) *.o

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re