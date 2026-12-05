/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:05:24 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 11:05:25 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_formatprinter(char specifier, va_list ap)
{
	int	counter;

	counter = 0;
	if (specifier == 'c')
		counter = ft_putchar(va_arg(ap, int));
	else if (specifier == 's')
		counter = ft_putstr(va_arg(ap, char *));
	else if (specifier == 'p')
		counter = ft_putadr(va_arg(ap, void *));
	else if (specifier == 'd' || specifier == 'i')
		counter = ft_putnbr(va_arg(ap, int), 10);
	else if (specifier == 'u')
		counter = ft_putunsigned(va_arg(ap, int), 10);
	else if (specifier == 'x')
		counter = ft_putunsigned(va_arg(ap, int), 16);
	else if (specifier == 'X')
		counter = ft_putunsignedmay(va_arg(ap, int), 16);
	else if (specifier == '%')
		counter = ft_putchar('%');
	return (counter);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		counter;
	va_list	ap;
	
	if(!format)
		return(-1);
	counter = 0;
	i = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			counter += ft_formatprinter(format[i + 1], ap);
			i++;	
		}
		else
			counter += ft_putchar(format[i]);
		i++;
	}
	va_end(ap);
	return (counter);
}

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
