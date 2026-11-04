/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 11:09:39 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 13:35:43 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_checktype(const char *n, size_t index, va_list *args)
{
    int count;

    count = 0;
    if (n[index] == 'c')
        count = ft_putchar(va_arg(*args, int));
    if (n[index] == 'd' || n[index] == 'u' || n[index] == 'i')
        count = ft_putnmbr(va_arg(*args, long),n[index]);
    if (n[index] == 's')
        count = ft_putstr(va_arg(*args, char *));
    if (n[index] == 'p' || n[index] == 'x' || n[index] == 'X')
        count = ft_putnmbr_base(va_arg(*args, unsigned long),n[index]);
    if (n[index] == '%')
        count = ft_putchar('%'); 
      
    
    return (count);
}

int ft_printf(const char *n, ...)
{
    int size;
    int check;
    va_list args;
    size_t  index;
    size_t  next_index;

    va_start(args,n);
    size = 0;
    index = 0;
    while(n[index])
    {
        check = 0;
        next_index = index + 1;
        if(n[index] == '%' && (n[next_index] == 'c' || n[next_index] == 'd'
            || n[next_index] == 'u' || n[next_index] == 'i' || n[next_index] == 's'
            || n[next_index] == 'p' || n[next_index] == 'x' || n[next_index] == 'X'
            || n[next_index] == '%'))
        {
            check = ft_checktype(n, ++index,&args);
            if (check == -1)
            {
                va_end(args);   
                return (-1);
            }
            size += check;
        }
        else 
        {
            check = ft_putchar(n[index]) ;
            if (check == -1)
            {
                va_end(args);   
                return (-1);
            }
            size += check;
        }
        index++;
    }
    va_end(args);
    return (size);
}