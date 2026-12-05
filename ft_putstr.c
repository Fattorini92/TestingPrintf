#include "ft_printf.h"

int ft_putstr(char *string)
{
    size_t i;
    i = 0;
    while (i < ft_strlen(string))
    {
        write(1, &string[i], 1);
        i++;
    }
    return (i);
}