/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnmbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 08:31:35 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 12:03:02 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_put_d_i(int n)
{
    int count;
    int size;

    count = 0;
    size = 0;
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
        size = count;
    }
    if (n > 9)
    {
        count = ft_put_d_i(n / 10);
        if (count == -1)
            return(-1);
        size += count;
    }
    count = ft_putchar((n % 10) + '0');
    if(count == -1)
        return (-1);
    size += count;
    return (size);
}
static  int ft_put_ud(unsigned int n)
{
    int count;
    int size;
    
    count = 0;
    size = 0;
    if (n > 9)
    {
        count = ft_put_ud(n / 10);
        if (count == -1)
            return(-1);
        size += count;
    }
    count = ft_putchar((n % 10) + '0');
    if(count == -1)
        return (-1);
    size += count;
    return (size);
}
int ft_putnmbr(long n,char c)
{
    int count;
    int size;
    
    size = 0;
    count = 0;
    if (c == 'd' || c == 'i')
    {
        count = ft_put_d_i((int)n);
        if (count == -1)
            return (-1);
        size +=count;
    }
    if (c == 'u')
    {
        count = ft_put_ud((unsigned int)n);
        if (count == -1)
            return (-1);
        size +=count;    
    }
    return (size);
}