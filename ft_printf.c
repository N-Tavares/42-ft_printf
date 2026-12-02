/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nunda-si <nunda-si@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:48:12 by nunda-si          #+#    #+#             */
/*   Updated: 2026/12/01 10:27:45 by nunda-si         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_conversion(va_list ap, const char format)
{
	if (format == 'c')
		return (ft_putchar(va_arg(ap, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (format == 'i' || format == 'd')
		return (ft_putnbr(va_arg(ap, int)));
	else if (format == 'u')
		return (ft_putnbr(va_arg(ap, unsigned int)));
	else if (format == 'x' || format == 'X')
		return (ft_putnbr_hexa(va_arg(ap, unsigned int), format));
	else if (format == 'p')
		return (ft_putptr(va_arg(ap, void *)));
	else if (format == '%')
		return (ft_putchar('%'));
	else
		return (ft_putchar('%') + ft_putchar(format));
}

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		len;
	int		check;

	len = 0;
	if (!str)
		return (-1);
	va_start(ap, str);
	while (*str)
	{
		if (*str == '%' && *(str + 1) == '\0')
			return (-1);
		if (*str == '%')
			check = ft_conversion(ap,*(++str));
		else
			check = ft_putchar(*str);
		len += check;
		++str;
	}
	va_end(ap);
	return (len);
}

// #include <stdio.h>
// int main(void)
// {
// 	int	i;
// 	int	j;
// 	char	*ptr = NULL;
// 	ft_printf("Character: %c\n", 'c');
// 	printf("Character: %c\n", 'c');

// 	ft_printf("String: %s\n", "Nunda-si");
// 	printf("String: %s\n", "Nunda-si");

// 	ft_printf("Integer: %i\n", -42);
// 	printf("Integer: %i\n", -42);

// 	ft_printf("Unsigned int: %u\n", 42);
// 	printf("Unsigend int: %u\n", 42);

// 	ft_printf("hex: %x\n", 255);
// 	printf("hex: %x\n", 255);

// 	ft_printf("HEX: %X\n", 255);
// 	printf("HEX: %X\n", 255);

// 	ft_printf("Pointer: %p\n", NULL);
// 	printf("Pointer:%p\n", NULL);

// 	ft_printf("Percent: %%\n");
// 	printf("Percent: %%\n");

// 	i = ft_printf("test==== %\n", ptr);
// 	printf("%d\n", i);
// 	j = printf("test==== %\n", ptr);
// 	printf("%d\n", j);

// 	return (0);
// }