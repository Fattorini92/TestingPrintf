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
int		ft_putchar(int a);
int		ft_putstr(char *string);
size_t	ft_strlen(char *string);
int		ft_putadr(void *p);
int		ft_putnbr(int c, int base);
int		ft_putunsigned(int c, unsigned int base);
int		ft_putunsignedmay(int c, unsigned int base);

#endif


/*   main.c                                             :+:      :+:    :+:   */

// #include "ft_printf.h"

// int	main(void)
// {
// 	ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf c %c1234",'a'));
// 	printf(" = return (value %d\n", printf("hola es printf c %c1234", 'a'));
// 	ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf s %s1234", "abc"));
// 	printf(" = return (value %d\n", printf("hola es printf s %s1234", "abc"));
	// ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf b p	%p 1234",(void *)"b"));
	// printf(" = return (value %d\n", printf("hola es printf b p %p 1234",(void *)"b"));
	// ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf 42 p %p 1234", (void *)42));
	// printf(" = return (value %d\n", printf("hola es printf 42 p %p 1234", (void *)42));
	// ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf 42 p %p 1234", (void *)-42));
	// printf(" = return (value %d\n", printf("hola es printf 42 p %p 1234",(void *)-42));
	// ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf 'a' p %p 1234", (void *)'a'));
	// printf(" = return (value %d\n", printf("hola es printf 'a' p %p 1234",(void *)'a'));
	// ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf -1 p %p 1234", (void *)-1));
	// printf(" = return (value %d\n", printf("hola es printf -1 p %p 1234",(void *)-1));
	// ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf INT_MAX p %p 1234", (void *)INT_MAX));
	// printf(" = return (value %d\n", printf("hola es printf INT_MAX p %p 1234", (void *)INT_MAX));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf INT_MIN p %p 1234", (void *)INT_MIN));
	// printf(" = return value %d\n", printf("hola es printf INT_MIN p %p 1234",			(void *)INT_MIN));
	// ft_printf(" = return value %d\n",ft_printf("hola es ft_printf "" p %p 1234",(void *)NULL));
	// printf(" = return value %d\n",printf("hola es printf "" p %p 1234",	(void *)NULL));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d min %d 1234", INT_MIN));
	// printf(" = return value %d\n", printf("hola es printf d min %d 1234",INT_MIN));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d max %d 1234", INT_MAX));
	// printf(" = return value %d\n", printf("hola es printf d max %d 1234",INT_MAX));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d %d 1234",-42));
	// printf(" = return (value %d\n", printf("hola es printf d %d 1234", -42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf d %d 1234",42));
	// printf(" = return (value %d\n", printf("hola es printf d %d 1234", 42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i min %i 1234", INT_MIN));
	// printf(" = return value %d\n", printf("hola es printf i min %i 1234",INT_MIN));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i max %i 1234", INT_MAX));
	// printf(" = return value %d\n", printf("hola es printf i max %i 1234",INT_MAX));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i %i 1234",-42));
	// printf(" = return (value %d\n", printf("hola es printf i %i 1234", -42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf i %i 1234",42));
	// printf(" = return (value %d\n", printf("hola es printf i %i 1234", 42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf u %u 1234",-42));
	// printf(" = return (value %d\n", printf("hola es printf u %u 1234", -42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf u %u 1234",42));
	// printf(" = return (value %d\n", printf("hola es printf u %u 1234", 42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x -1	%x 1234", -1));
	// printf(" = return (value %d\n", printf("hola es printf x -1 %x 1234", -1));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x INT_MIN %x 1234", INT_MIN));
	// printf(" = return value %d\n", printf("hola es printf x INT_MIN %x 1234",INT_MIN));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x INT_MAX %x 1234", INT_MAX));
	// printf(" = return value %d\n", printf("hola es printf x INT_MAX %x 1234",INT_MAX));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf x %x 1234",43));
	// printf(" = return (value %d\n", printf("hola es printf x %x 1234", 43));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X %X 1234",-42));
	// printf(" = return (value %d\n", printf("hola es printf X %X 1234", -42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X %X 1234",42));
	// printf(" = return (value %d\n", printf("hola es printf X %X 1234", 42));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X -1	%X 1234", -1));
	// printf(" = return (value %d\n", printf("hola es printf X -1 %X 1234", -1));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X INT_MIN %X 1234", INT_MIN));
	// printf(" = return value %d\n", printf("hola es printf X INT_MIN %X 1234",INT_MIN));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X INT_MAX %X 1234", INT_MAX));
	// printf(" = return value %d\n", printf("hola es printf X INT_MAX %X 1234", INT_MAX));
	// ft_printf(" = return value %d\n", ft_printf("hola es ft_printf X %X 1234",43));
	// printf(" = return (value %d\n", printf("hola es printf X %X 1234", 43));
	// ft_printf(" = return (value %d\n", ft_printf("hola es ft_printf %% 1234"));
	// printf(" = return (value %d\n", printf("hola es printf %% 1234"));
	// return (0);