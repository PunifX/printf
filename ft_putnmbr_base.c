/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnmbr_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:18:01 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 12:17:13 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
static int ft_puthex(unsigned long n)
{
    int count;
    int size;
    
    count = 0;
    size = 0;
    if (n > 16)
    {
        count = ft_puthex(n / 16);
        if (count == -1)
            return(-1);
        size += count;
    }
    count = ft_putchar("0123456789abcdef"[(n % 16)]);
    if (count == -1)
        return(-1);
    size += count;
    return (size);
}
static int ft_puthex_big(unsigned long n)
{
    int count;
    int size;
    
    count = 0;
    size = 0;
    if (n > 16)
    {
        count = ft_puthex_big(n / 16);
        if (count == -1)
            return(-1);
        size += count;
    }
    count = ft_putchar("0123456789ABCDEF"[(n % 16)]);
    if (count == -1)
        return(-1);
    size += count;
    return (size);
}
int ft_putnmbr_base(unsigned long n,char c)
{
    int count;
    int size;

    size = 0;
    count = 0;
    
    if (n == 0)
    {
        count = ft_printf("(nil)");
        if (count == -1)
            return (-1);
        return (count);
    }
    if (c == 'p')
    {
        count = ft_putstr("0x");
        if(count == -1)
            return (-1);
        size += 2;
        count = ft_puthex(n);
        if(count == -1)
            return (-1);
        size += count;
        return (size);
    }
    else if (c == 'x')
    {
        count = ft_puthex(n);
        if(count == -1)
            return (-1);
        size += count;
        return (size);
    }
    else if (c == 'X')
    {
        count = ft_puthex_big(n);
        if(count == -1)
            return (-1);
        size += count;
        return (size);
    }
    return (size);
}