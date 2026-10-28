/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 11:57:26 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/28 11:58:00 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putstr(char *c)
{
    size_t  index;
    int size;

    index = 0;
    size = 0;
    if (!c)
        return (-1);
    while(c[index])
    {
        size += ft_putchar(c[index]);
        index++;
    }
    return(size);
}
