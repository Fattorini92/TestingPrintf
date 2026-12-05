/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsignedmay.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:09:49 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 15:09:50 by gfattori         ###   ########.fr       */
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

int	ft_putunsignedmay(int c, unsigned int base)
{
	unsigned int	a;
	char			*digits;

	a = (unsigned int)c;
	digits = "0123456789ABCDEF";
	if (a < base)
	{
		ft_putchar(digits[a]);
	}
	else if (a >= base)
	{
		ft_putunsignedmay(a / base, base);
		ft_putunsignedmay(a % base, base);
	}
	return (ft_unsignedcounter(c, base));
}
