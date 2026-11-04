/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnmbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 08:31:35 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 09:57:28 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putnmbr(int n)
{
    int count;
    int size;
    unsigned long   number;

    numger = n;
    size = 0;
    count = 0;
    if (n == -2147483648)
    {
        count = ft_putstr("-2147483648");
        if (count == -1)
            return (-1);
        size += count;
        return(size);
    }
    else if (n < 0)
    {
        count = ft_putchar('-');
        if (count == -1)
            return (-1);
        n *= -1;
        size += count;
    }
    else if (n > 9)
    {
        count = ft_putnmbr(n / 10);
        if (count == -1)
            return(-1);
        size += count;
    }
    count = ft_putchar(n % 10);
    if(count == -1)
        return (-1);
    size += count;
    return (size);
}