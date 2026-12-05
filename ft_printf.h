/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:05:40 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 11:05:43 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_formatprinter(char specifier, va_list ap);
int		ft_putchar(int a);
int		ft_putstr(char *string);
size_t	ft_strlen(char *string);
int		ft_putadr(void *p);
int		ft_putnbr(int c, int base);
int ft_putunsigned(int c, unsigned int base);
int ft_putunsignedmay(int c, unsigned int base);

#endif
