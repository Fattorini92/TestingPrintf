#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
    va_list ap;
    int counter;

    va_start(ap, format);
    counter = 0;
    while (*format)
    {
        if (*format == '%')
            counter += ft_formatprinter(*(++format), ap);
        else
            counter += write(1, format, 1);
        ++format;
    }
    va_end(ap);
    return (counter);
}
