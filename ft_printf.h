
#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>
#include <stdio.h>

int ft_printf(const char *, ...);
int ft_formatprinter(char specifier, va_list ap);
int ft_putchar(int);
int ft_putstr(char *string);
size_t ft_strlen(char *string);

#endif