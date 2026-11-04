/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 11:09:39 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 14:52:57 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_checktype(const char *string, size_t index, va_list *args)
{
    int count;

    count = 0;
    if (string[index] == 'c')
        count = ft_putchar(va_arg(*args, int));
    if (string[index] == 'd' || string[index] == 'u' || string[index] == 'i')
        count = ft_putnmbr(va_arg(*args, long),string[index]);
    if (string[index] == 's')
        count = ft_putstr(va_arg(*args, char *));
    if (string[index] == 'p' || string[index] == 'x' || string[index] == 'X')
        count = ft_putnmbr_base(va_arg(*args, unsigned long),string[index]);
    if (string[index] == '%')
        count = ft_putchar('%'); 
      
    
    return (count);
}
static  int ft_check(const char *string, size_t index)
{
    size_t  next_index;

    next_index = index + 1;
    if(string[index] == '%' && (string[next_index] == 'c'
        || string[next_index] == 'd' || string[next_index] == 'u'
        || string[next_index] == 'i' || string[next_index] == 's'
        || string[next_index] == 'p' || string[next_index] == 'x'
        || string[next_index] == 'X' || string[next_index] == '%'))
                return (1);
    return (0);
}
static  int ft_sizewriter(const char *string, va_list *args,size_t index)
{
    int size;
    int check;

    size = 0;
    while(string[index])
    {
        check = 0;
        if (ft_check(string,index))
        {
            check = ft_checktype(string, ++index,args);
            if (check == -1)   
                return (-1);
            size += check;
        }
        else 
        {
            check = ft_putchar(string[index]) ;
            if (check == -1)   
                return (-1);
            size += check;
        }
        index++;
    }
    return (size);
}
int ft_printf(const char *string, ...)
{
    int size;
    va_list args;
    size_t  index;

    va_start(args,string);
    size = 0;
    index = 0;
    size = ft_sizewriter(string, &args, index);
    va_end(args);
    return (size);
}