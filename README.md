*This activity has been created as part of the 42 curriculum by gfattori*

## Description...

I am replicating the printf function for a short amount of conversions
c char    
s string    
p void pointer      
d decimal       
u unsigned int      
x hexadecimal with lowercase        
X hexadecimal with uppercase        
% returns '%'       
as asked by the subject we are packing a group of functions     
in the root, create a static library called 'libftprintf.a' that can      
be used for future assignments.     



-----

### Explanation and Justification...

For this assignment we are using the variadic variables         
found in <stdarg.h>
defined with the macros
inside a function that takes "..." as an argument     
like in our case       
int ft_printf(const char *format, ...)     
va_list argumentpointer;        
value type that allows us to choose how many argument our function can accept, however we still have to give them shape     
va_start(argumentpointer, formatdefiner);
this is how we initialyse the type struc va_list        
va_arg(argument pointer, valuetype);        
this allows us to give shape(give a type value(char, char *,        
int, (void *), etc)) to the argument (argument pointer) given by the user.     
va_end(argumentpointer);        
this allows us to "clean" and free the struc used (va_list); 

```c
// You have to implement the following conversions:
// • %c Prints a single character. good
// • %s Prints a string (as defined by the common C convention). good
// • %p The void
// pointer argument has to be printed in hexadecimal format. counter
// • %d Prints a decimal (base 10) number. 2 because
// 		"%d" is not counted in the string so we add it later good
// • %i Prints an integer in base 10. good with decimal
// • %u Prints an unsigned decimal (base 10) number. good
// • %x Prints a number in hexadecimal (base 16) lowercase format. good
// • %X Prints a number in hexadecimal (base 16) uppercase format. good
// • %% Prints a percent sign. good
```

#### Used functions

```c
int		ft_printf(const char *format, ...);     # mimics printf by assignment standards
int		ft_putchar(int a);      # selfexplanatory
int		ft_putstr(char *string);    # selfexplanatory
size_t	ft_strlen(char *string);    # called in ft_putstr
int		ft_putadr(void *p);     # needed to print (void *)p
int		ft_putnbr(int c, int base); # needed to print int n
int		ft_putunsigned(int c, unsigned int base);   # needed for x       
int		ft_putunsignedmay(int c, unsigned int base);    # needed X
```
ft_putnbr;ft_putunsigned;ft_ftputunsignedmay;ft_putadr are all redundant in their method of printing caracters;
put a base either 10 (decimal) or 16 (hexadecimal)      
Later i added an counter to each of these functions         
to mimic the return value of the real printf which is       
the amount of characters printed between the main and the arguments     
printed from the variadics functions        
this gave me some errors at the start so i changed from
a counter like exemple      
```c
static int	ft_nbrcounter(int c, int base)
{
	int	copy;
	int	counter;

	copy = c;
	counter = 1;
	if (c < 0)
		counter++;
	while (copy / base >= base)
	{
		counter++;
		copy = copy / base;
	}
	return (counter);
}
```
this didn't handle correctly the particular cases("0")
and required for me to redefine over and below 0;
to this

```c
static int	ft_nbrcounter(int c, int base)
{
	int	copy;
	int	counter;

	copy = c;
	counter = 1;
	if (c < 0)
		counter++;
	while (copy / base != 0)
	{
		counter++;
		copy = copy / base;
	}
	return (counter);
}
```

it was easier to implement a rule like different from 0,        
which already takes all negatives and positives     
same implementations with hexa conversion except for        
value type casting to not get flagged by -Werror (diferent      
value type)

#### Not used

At the moment i didn't use va_copy(valuecopy, argument pointer)     
i was not sure how to implement it, it has to be defined inside     
another va_list and has to be closed/freed inside the other va_list (va_end)

## Instructions

### Compilation

All files are compiled with `cc -Wall -Wextra -Werror`.         


required
```bash
make    # builds libftprintf.a at the root as asked
make clean # removes all object files
make fclean # removes all .o and libftprintf.a
make re # removes and rebuilds everything
```

extra
```c
test: $(NAME)
	$(CC) main.c libftprintf.a -o test_printf
	./test_printf
	make tclean

norminettechecker:
	c_formatter_42 *.h
	c_formatter_42 *.c
	norminette *.h
	norminette *.c

vtest: $(NAME)
	$(CC) main.c libftprintf.a -o test_printf
	valgrind -s ./test_printf

tclean: fclean
	$(RM) test_printf
```


extra functions
```bash
test    # creates an executable and opens it, need a main.c with 
        # everything to test
norminettechecker # first format and then checks for errors
vtest # same as test but runs valgrind to check for memory leaks
tclean # cleans the test_printf

```
### Usage

Call it directly into your main

```bash
cc main.c libftprintf.a -o main
```


## Resources

man, always the man     
wikipedia printf        
youtube videos      
Linus Torval        
Terry, the guy who made TempleOS        

## Testing main.c

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf c %c1234",'a'));
	printf(" = return (value %d\n", printf("hola es printf c %c1234", 'a'));
	ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf s %s1234", "abc"));
	printf(" = return (value %d\n", printf("hola es printf s %s1234", "abc"));
ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf b p	%p 1234",(void *)"b"));
printf(" = return (value %d\n", printf("hola es printf b p %p 1234",(void *)"b"));
ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf 42 p %p 1234", (void *)42));
printf(" = return (value %d\n", printf("hola es printf 42 p %p 1234", (void *)42));
ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf 42 p %p 1234", (void *)-42));
printf(" = return (value %d\n", printf("hola es printf 42 p %p 1234",(void *)-42));
ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf 'a' p %p 1234", (void *)'a'));
printf(" = return (value %d\n", printf("hola es printf 'a' p %p 1234",(void *)'a'));
ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf -1 p %p 1234", (void *)-1));
printf(" = return (value %d\n", printf("hola es printf -1 p %p 1234",(void *)-1));
ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf INT_MAX p %p 1234", (void *)INT_MAX));
printf(" = return (value %d\n", printf("hola es printf INT_MAX p %p 1234", (void *)INT_MAX));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf INT_MIN p %p 1234", (void *)INT_MIN));
printf(" = return value %d\n", printf("hola es printf INT_MIN p %p 1234",			(void *)INT_MIN));
ft_printf(" = return value %d\n",ft_printf("hola es ft_printf "" p %p 1234",(void *)NULL));
printf(" = return value %d\n",printf("hola es printf "" p %p 1234",	(void *)NULL));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d min %d 1234", INT_MIN));
printf(" = return value %d\n", printf("hola es printf d min %d 1234",INT_MIN));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d max %d 1234", INT_MAX));
printf(" = return value %d\n", printf("hola es printf d max %d 1234",INT_MAX));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d %d 1234",-42));
printf(" = return (value %d\n", printf("hola es printf d %d 1234", -42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d %d 1234",42));
printf(" = return (value %d\n", printf("hola es printf d %d 1234", 42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i min %i 1234", INT_MIN));
printf(" = return value %d\n", printf("hola es printf i min %i 1234",INT_MIN));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i max %i 1234", INT_MAX));
printf(" = return value %d\n", printf("hola es printf i max %i 1234",INT_MAX));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i %i 1234",-42));
printf(" = return (value %d\n", printf("hola es printf i %i 1234", -42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i %i 1234",42));
printf(" = return (value %d\n", printf("hola es printf i %i 1234", 42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf u %u 1234",-42));
printf(" = return (value %d\n", printf("hola es printf u %u 1234", -42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf u %u 1234",42));
printf(" = return (value %d\n", printf("hola es printf u %u 1234", 42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x -1	%x 1234", -1));
printf(" = return (value %d\n", printf("hola es printf x -1 %x 1234", -1));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x INT_MIN %x 1234", INT_MIN));
printf(" = return value %d\n", printf("hola es printf x INT_MIN %x 1234",INT_MIN));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x INT_MAX %x 1234", INT_MAX));
printf(" = return value %d\n", printf("hola es printf x INT_MAX %x 1234",INT_MAX));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x %x 1234",43));
printf(" = return (value %d\n", printf("hola es printf x %x 1234", 43));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X %X 1234",-42));
printf(" = return (value %d\n", printf("hola es printf X %X 1234", -42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X %X 1234",42));
printf(" = return (value %d\n", printf("hola es printf X %X 1234", 42));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X -1	%X 1234", -1));
printf(" = return (value %d\n", printf("hola es printf X -1 %X 1234", -1));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X INT_MIN %X 1234", INT_MIN));
printf(" = return value %d\n", printf("hola es printf X INT_MIN %X 1234",INT_MIN));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X INT_MAX %X 1234", INT_MAX));
printf(" = return value %d\n", printf("hola es printf X INT_MAX %X 1234", INT_MAX));
ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X %X 1234",43));
printf(" = return (value %d\n", printf("hola es printf X %X 1234", 43));
ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf %% 1234"));
printf(" = return (value %d\n", printf("hola es printf %% 1234"));
return (0);
}

```
