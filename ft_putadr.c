/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:17:08 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 23:42:06 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_pointercounter(void *p)
{
	unsigned long	adr;
	int				counter;

	counter = 3;
	adr = (unsigned long)p;
	while (adr / 16 != 0)
	{
		counter++;
		adr = adr / 16;
	}
	return (counter);
}

static void	ft_putadr_printer(unsigned long adr)
{
	char	*digits;

	digits = "0123456789abcdef";
	if (adr < 16)
	{
		ft_putchar(digits[adr]);
	}
	else if (adr >= 16)
	{
		ft_putadr_printer(adr / 16);
		ft_putadr_printer(adr % 16);
	}
}

int	ft_putadr(void *p)
{
	unsigned long	adr;

	adr = (unsigned long)p;
	if (!p)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	ft_putadr_printer(adr);
	return (ft_pointercounter(p));
}
