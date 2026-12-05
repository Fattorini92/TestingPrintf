/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:06:36 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/05 11:06:38 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	main(void)
{
	ft_printf("hola es ft_printf c %c1234\n", 'a');
	printf("hola es printf c %c1234\n", 'a');
	ft_printf("hola es ft_printf s %s1234\n", "abc");
	printf("hola es printf s %s1234\n", "abc");
	// ft_printf("hola es ft_printf 42 p %p 1234\n",(void*)42);
	printf("hola es printf 42 p %p 1234\n",(void*)42);
	// ft_printf("hola es ft_printf -1 p %p 1234\n",(void*)-1);
	printf("hola es printf -1 p %p 1234\n",(void*)-1);
	printf("hola es printf INT_MAX - 1 p %p 1234\n",(void*)INT_MAX - 1);
	printf("hola es printf INT_MAX p %p 1234\n",(void*)INT_MAX);
	printf("hola es printf INT_MIN p %p 1234\n",(void*)INT_MIN);
	printf("hola es printf "" p %p 1234\n",(void*)NULL);
	// ft_printf("hola es ft_printf p %p 1234\n",-42);
	printf("hola es printf d min %d 1234\n", INT_MIN);
	ft_printf("hola es ft_printf d min %d 1234\n", INT_MIN);
	printf("hola es printf d max %d 1234\n", INT_MAX);
	ft_printf("hola es ft_printf d max %d 1234\n", INT_MAX);
	printf("hola es printf d %d 1234\n", -42);
	ft_printf("hola es ft_printf d %d 1234\n", -42);
	printf("hola es printf d %d 1234\n", 42);
	ft_printf("hola es ft_printf d %d 1234\n", 42);
	printf("hola es printf i min %i 1234\n", INT_MIN);
	ft_printf("hola es ft_printf i min %i 1234\n", INT_MIN);
	printf("hola es printf i max %i 1234\n", INT_MAX);
	ft_printf("hola es ft_printf i max %i 1234\n", INT_MAX);
	printf("hola es printf i %i 1234\n", -42);
	ft_printf("hola es ft_printf i %i 1234\n", -42);
	printf("hola es printf i %i 1234\n", 42);
	ft_printf("hola es ft_printf i %i 1234\n", 42);
	printf("hola es printf u %u 1234\n", -42);
	ft_printf("hola es ft_printf u %u 1234\n", -42);
	printf("hola es printf u %u 1234\n", 42);
	ft_printf("hola es ft_printf u %u 1234\n", 42);
	printf("hola es printf x -1 %x 1234\n", -1);
	ft_printf("hola es ft_printf x -1 %x 1234\n", -1);
	printf("hola es printf x INT_MIN %x 1234\n", INT_MIN);
	ft_printf("hola es ft_printf x INT_MIN %x 1234\n", INT_MIN);
	printf("hola es printf x INT_MAX %x 1234\n", INT_MAX);
	ft_printf("hola es ft_printf x INT_MAX %x 1234\n", INT_MAX);
	printf("hola es printf x %x 1234\n", 43);
	ft_printf("hola es ft_printf x %x 1234\n", 43);
	printf("hola es printf X %X 1234\n", -42);
	ft_printf("hola es ft_printf X %X 1234\n", -42);
	printf("hola es printf X %X 1234\n", 42);
	ft_printf("hola es ft_printf X %X 1234\n", 42);
	printf("hola es printf X -1 %X 1234\n", -1);
	ft_printf("hola es ft_printf X -1 %X 1234\n", -1);
	printf("hola es printf X INT_MIN %X 1234\n", INT_MIN);
	ft_printf("hola es ft_printf X INT_MIN %X 1234\n", INT_MIN);
	printf("hola es printf X INT_MAX %X 1234\n", INT_MAX);
	ft_printf("hola es ft_printf X INT_MAX %X 1234\n", INT_MAX);
	printf("hola es printf X %X 1234\n", 43);
	ft_printf("hola es ft_printf X %X 1234\n", 43);
	printf("hola es printf %% 1234\n");
	ft_printf("hola es ft_printf %% 1234\n");
	return (0);
}
