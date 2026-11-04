/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnmbr_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:18:01 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 11:04:40 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putnmbr_base(unsigned long n)
{
    int count;
    int size;

    size = 0;
    count = 0;

    count = ft_putstr("0x");
    if(count == -1)
        return (-1);
    size += 2;
    count = ft_puthex(n);
    if(count == -1)
        return (-1);
    size += count;
    return (size);
}