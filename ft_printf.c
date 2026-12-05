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

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		counter;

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
