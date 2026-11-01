/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 11:09:39 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/01 11:09:41 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_checktype(const char *n, size_t index, int *size, va_list *args)
{
    if (n[index] == 'c')
    {
        if (ft_putchar(va_arg(*args, int),size) == -1)
            return (-1);
    }
    return (1);
}

int ft_printf(const char *n, ...)
{
    int size;
    va_list args;
    size_t  index;

    va_start(args,n);
    size = 0;
    index = 0;
    while(n[index])
    {
        if(n[index] == '%')
        {
            if (ft_checktype(n, ++index, &size, &args) == -1)
                return (-1);
        }
        else 
        {
            if (ft_putchar(n[index],&size) == -1)
                return (-1);
        }
        index++;
    }
    va_end(args);
    return (size);
}