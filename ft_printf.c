/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 08:47:42 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/27 08:48:01 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_function_choose(char format,va_list argptr)
{
    int size;

    size = 0;
    if (format == 's')
        size = ft_putstr(va_arg(argptr, char *));
    else if (format == 'c')
        size += ft_putchar(va_arg(argptr, int));
    else if (format == 'd')
        size += ft_putnumber(va_arg(argptr, int));
    else if (format == 'p')
        size += ft_printmemory(va_arg(argptr, void *));
    
        /*
    else if (format == 'i')
        
    else if (format == 'u')
        
    else if (format == 'x')
        
    else if (format == 'X')
        
    else if (format == '%')
*/
    return (size);
}

int ft_printf(const char *format, ...)
{
    int  index;
    int size;
    va_list argptr;

    size = 0;
    if (!format)
        return (-1);
    va_start (argptr, format);
    index = 0;
    while(format[index])
    {
        if (format[index] == '%')
        {
            index++;
            size += ft_function_choose(format[index],argptr);
        }
        else
            size += ft_putchar(format[index]);
        index++;
    }
    va_end(argptr);
    return (size);
}