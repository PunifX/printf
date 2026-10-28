/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printmemory.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:42:58 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/28 14:43:00 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int  ft_puthex(unsigned char c)
{
    size_t  size;

    size = 0;
    char base[16] = "0123456789abcdef";
    size += ft_putchar(base[c % 16]);
    size += ft_putchar(base[c / 16]);

    return (size);
}

static  int ft_hexlenght(void *pointer)
{
    long    n;
    size_t  len;

    len = 0
    n = (long)pointer;
    while (n != 0)
    {
        n /= 16;
        len++;
    }
    return (len);
}

int ft_printmemory(void *pointer)
{
    int size;
    size_t  index;
    size_t size_to_print;

    if (!pointer)
        return (0);
    size_to_print = ft_hexlenght(void *pointer);
    size = 0;
    index = 2;
    size = ft_putstr("0x");
        size += ft_puthex(pointer);
    return (size);
}
