NAME = libftprintf.a

CC = cc -Wall -Wextra -Werror

SRC = ft_printf.c ft_formatprinter.c ft_putchar.c\
ft_putstr.c ft_strlen.c ft_putadr.c ft_putnbr.c\
ft_putunsigned.c ft_putunsignedmay.c

AR = ar rcs

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) -c $< -o $@

watch:
	ls -la

test: $(NAME)
	$(CC) main.c libftprintf.a -o test_printf
	./test_printf
	make clean

norminettechecker:
	c_formatter_42 *.c
	c_formatter_42 *.h
	norminette *.c
	norminette *.h

vtest: $(NAME)
	$(CC) main.c libftprintf.a -o test_printf
	valgrind -s ./test_printf

clean:
	$(RM) *.o

fclean: clean
	$(RM) $(NAME)

tclean: fclean
	$(RM) test_printf

re: fclean all