/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nunda-si <nunda-si@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 22:53:11 by nunda-si          #+#    #+#             */
/*   Updated: 2026/11/19 19:23:47 by nunda-si         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	count;
	int	check;

	if (!str)
		return (write(1, "(null)", 6));
	count = 0;
	while (*str)
	{
		check = ft_putchar(*str);
		if (check == -1)
			return (-1);
		count += check;
		++str;
	}
	return (count);
}

int	ft_putnbr(long n)
{
	int	count;
	int	check;

	count = 0;
	if (n < 0)
	{
		check = ft_putchar('-');
		if (check == -1)
			return (-1);
		count += check;
		n = -n;
	}
	if (n > 9)
	{
		check = ft_putnbr(n / 10);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = ft_putchar((n % 10) + '0');
	if (check == -1)
		return (-1);
	return (count + check);
}

int	ft_putnbr_hexa(unsigned long nbr, char type)
{
	char	*base;
	int		count;
	int		check;

	count = 0;
	if (type == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (nbr > 15)
	{
		check = ft_putnbr_hexa(nbr / 16, type);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = ft_putchar(base[nbr % 16]);
	if (check == -1)
		return (-1);
	return (count + check);
}

int	ft_putptr(void *ptr)
{
	int	count;
	int	check;

	count = 0;
	if (!ptr)
		return (ft_putstr("(nil)"));
	check = ft_putstr("0x");
	if (check == -1)
		return (-1);
	count += check;
	check = ft_putnbr_hexa((unsigned long)ptr, 'x');
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}
