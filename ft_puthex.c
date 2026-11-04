/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:53:53 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 11:09:22 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_puthex(unsigned long n)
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