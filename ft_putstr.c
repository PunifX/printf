/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:03:50 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 14:53:45 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putstr(char *string)
{
    size_t  index;
    int count;
    int size;

    count = 0;
    index = 0;
    size = 0;
    if (!string)
    {
        count = ft_putstr("(null)");
        return (count);
    }
    while(string[index])
    {
        count = ft_putchar(string[index]);
        if (count == -1)
            return (-1);
        size += count;
        index++;
    }
    return (size);
}