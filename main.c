#include "ft_printf.h"

int main()
{
    ft_printf("hola carajo %c1234\n", 'a');
    printf("hola es printf %c1234\n", 'a');
    ft_printf("hola carajo %s1234\n", "abc");
    printf("hola es printf s %s1234\n", "abc");
    printf("hola es printf p %p 1234\n", 'c');
    printf("hola es printf d %d 1234\n", -42);
    printf("hola es printf d %d 1234\n", 42);
    printf("hola es printf i %i 1234\n", -42);
    printf("hola es printf i %i 1234\n", 42);
    printf("hola es printf u %u 1234\n", -42);
    printf("hola es printf u %u 1234\n", 42);
    printf("hola es printf x %x 1234\n", -42);
    printf("hola es printf x %x 1234\n", 42);
    printf("hola es printf X %X 1234\n", -42);
    printf("hola es printf X %X 1234\n", 42);
    printf("hola es printf %% 1234\n");
    return (0);
}