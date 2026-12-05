/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 12:33:25 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 12:33:26 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_unsignedcounter(int c, unsigned int base)
{
	unsigned int	d;
	int				counter;

	counter = 1;
	d = (unsigned int)c;
	while ((d / base != 0))
	{
		counter++;
		d = d / base;
	}
	return (counter);
}

int	ft_putunsigned(int c, unsigned int base)
{
	unsigned int	a;
	char			*digits;

	a = (unsigned int)c;
	digits = "0123456789abcdef";
	if (a < base)
	{
		ft_putchar(digits[a]);
	}
	else if (a >= base)
	{
		ft_putunsigned(a / base, base);
		ft_putunsigned(a % base, base);
	}
	return (ft_unsignedcounter(c, base));
}
