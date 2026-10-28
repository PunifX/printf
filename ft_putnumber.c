/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnumber.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 13:41:20 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/28 13:41:24 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putnumber(int n)
{
    int size;

    size = 0;
    if (n == -2147483648)
    {
        size = ft_putstr("-2147483648");
        return (size);
    }
    if (n < 0)
    {
        n *= -1;
        size = ft_putchar('-');
        ft_putnumber(n);
    }
    if (n > 9)
        size += ft_putnumber(n / 10);
    size += ft_putchar((n%10) + '0');
    return (size);
}
