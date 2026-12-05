/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:50:33 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 11:50:39 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int c, int base)
{
	char	*digits;

	digits = "0123456789abcdef";
	if (c == INT_MIN)
	{
		write(1, "-2147483648", 11);
		return (1);
	}
	if (c < 0)
	{
		ft_putchar('-');
		ft_putnbr(-c, base);
	}
	else if (c < base)
	{
		ft_putchar(digits[c]);
	}
	else if (c >= base)
	{
		ft_putnbr(c / base, base);
		ft_putnbr(c % base, base);
	}
	return (1);
}
