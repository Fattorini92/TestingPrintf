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

int ft_putunsigned(int c, unsigned int base)
{
	unsigned int a;
	a = (unsigned int)c;
	char	*digits;
	digits = "0123456789abcdef";

	if (a < base)
	{
		ft_putchar(digits[a]);
	}
	else if (a >= base)
	{
		ft_putnbr(a / base, base);
		ft_putnbr(a % base, base);
	}
    return (1);
}
