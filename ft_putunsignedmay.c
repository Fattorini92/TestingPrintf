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

int ft_putunsignedmay(int c, unsigned int base)
{
	unsigned int a;
	a = (unsigned int)c;
	char	*digits;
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
    return (1);
}