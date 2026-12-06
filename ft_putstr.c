/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:06:15 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 11:06:17 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *string)
{
	size_t	i;

	if (string == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	i = 0;
	while (i < ft_strlen(string))
	{
		write(1, &string[i], 1);
		i++;
	}
	return (i);
}
