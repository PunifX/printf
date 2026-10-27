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

static void ft_function_choose(char format,va_list argptr)
{
    if (format == 's')
        ft_putstr_fd(va_arg(argptr, char *),1);
    else if (format == 'c')
        ft_putchar_fd(va_arg(argptr, int),1);
   /* else if (format == 'p')
        
    else if (format == 'd')
        
    else if (format == 'i')
        
    else if (format == 'u')
        
    else if (format == 'x')
        
    else if (format == 'X')
        
    else if (format == '%')
*/

}

int ft_printf(const char *format, ...)
{
    size_t  index;
    va_list argptr;

    va_start (argptr, format);
    index = 0;
    while(format[index])
    {
        if (format[index] == '%')
        {
            index++;
            ft_function_choose(format[index],argptr);
        }
        else
            ft_putchar_fd(format[index],1);
        index++;
    }
    va_end(argptr);
}


int main()
{
    ft_printf("salam%s,%c,%s\n","test", 65,"123");
    printf("salam%s,%c,%s\n","test", 65,"123");
}