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

void ft_putnumber(int n)
{
    if (n == -2147483648)
    {
        ft_putstr("-2147483648");
        return ;
    }
    if (n < 0)
    {
        n *= -1;
        ft_putchar('-');
        ft_putnumber(n);
    }
    if (n > 9)
        ft_putnumber(n / 10);
    ft_putchar((n%10) + '0');
}
