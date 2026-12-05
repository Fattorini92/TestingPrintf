/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:17:08 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 11:17:10 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putadr(void *p)
{
	unsigned char *string;
	string = p;
	if (p == NULL)
		write(1, "(nil)", 5);
	else
		write(1, "0x", 2);
	ft_putunsigned(*string, 16);
	return (1);
}
