/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnmbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 08:31:35 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 16:20:05 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_nmbr(int number)
{
	int	count;
	int	size;

	size = 0;
	count = 0;
	if (number > 9)
	{
		count = ft_put_nmbr(number / 10);
		if (count == -1)
			return (-1);
		size += count;
	}
	count = ft_putchar((number % 10) + '0');
	if (count == -1)
		return (-1);
	size += count;
	return (size);
}

static int	ft_put_decimal_int(int number)
{
	int	count;
	int	size;

	count = 0;
	size = 0;
	if (number == -2147483648)
	{
		size = ft_putstr("-2147483648");
		return (size);
	}
	else if (number < 0)
	{
		size = ft_putchar('-');
		if (size == -1)
			return (-1);
		number *= -1;
	}
	count = ft_put_nmbr(number);
	if (count == -1)
		return (-1);
	size += count;
	return (size);
}

static int	ft_put_unsigned_decimal(unsigned int number)
{
	int	count;
	int	size;

	count = 0;
	size = 0;
	if (number > 9)
	{
		count = ft_put_unsigned_decimal(number / 10);
		if (count == -1)
			return (-1);
		size += count;
	}
	count = ft_putchar((number % 10) + '0');
	if (count == -1)
		return (-1);
	size += count;
	return (size);
}

int	ft_putnmbr(long number, char Char)
{
	int	count;
	int	size;

	size = 0;
	count = 0;
	if (Char == 'd' || Char == 'i')
	{
		count = ft_put_decimal_int((int)number);
		if (count == -1)
			return (-1);
		size += count;
	}
	if (Char == 'u')
	{
		count = ft_put_unsigned_decimal((unsigned int)number);
		if (count == -1)
			return (-1);
		size += count;
	}
	return (size);
}
