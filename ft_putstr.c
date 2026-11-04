/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:03:50 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 15:30:48 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putstr(char *String)
{
    size_t  index;
    int count;
    int size;

    count = 0;
    index = 0;
    size = 0;
    if (!String)
    {
        count = ft_putstr("(null)");
        return (count);
    }
    while(String[index])
    {
        count = ft_putchar(String[index]);
        if (count == -1)
            return (-1);
        size += count;
        index++;
    }
    return (size);
}