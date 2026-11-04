/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:03:50 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 09:22:38 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putstr(char *c)
{
    size_t  index;
    int count;
    int size;

    count = 0;
    index = 0;
    size = 0;
    if (!c)
    {
        count = ft_putstr("(null)");
        return (count);
    }
    while(c[index])
    {
        count = ft_putchar(c[index]);
        if (count == -1)
            return (-1);
        size += count;
        index++;
    }
    return (size);
}