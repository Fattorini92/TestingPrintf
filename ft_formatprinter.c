/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_formatprinter.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:05:07 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 11:05:10 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_formatprinter(char specifier, va_list ap)
{
	int	counter;

	counter = 0;
	if (specifier == 'c')
	{
		ft_putchar(va_arg(ap, int));
		counter++;
	}
	else if (specifier == 's')
		counter = counter + ft_putstr(va_arg(ap, char *));
	else if (specifier == 'p')
		counter = counter + ft_putadr(va_arg(ap, void *));
	else if (specifier == 'd' || specifier == 'i')
		counter = counter + ft_putnbr(va_arg(ap, int), 10);
	else if (specifier == 'u')
		counter = counter + ft_putunsigned(va_arg(ap, int), 10);
	else if (specifier == 'x')
		counter = counter + ft_putunsigned(va_arg(ap, int), 16);
	else if (specifier == 'X')
		counter = counter + ft_putunsignedmay(va_arg(ap, int), 16);
	else if (specifier == '%')
		counter = counter + ft_putchar('%');
	return (counter);
}

// You have to implement the following conversions:
// • %c Prints a single character. 
// • %s Prints a string (as defined by the common C convention).
// • %p The void * pointer argument has to be printed in hexadecimal format.
// • %d Prints a decimal (base 10) number.
// • %i Prints an integer in base 10.
// • %u Prints an unsigned decimal (base 10) number.
// • %x Prints a number in hexadecimal (base 16) lowercase format.
// • %X Prints a number in hexadecimal (base 16) uppercase format.
// • %% Prints a percent sign.
