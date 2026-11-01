/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 11:27:59 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/01 11:28:02 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putchar(char c, int *size)
{
    ssize_t msg;
    
    msg = write(1, &c, 1);
    if (msg == -1)
    {
        *size = -1;
        return (*size);
    }
    *size += msg;
    return (*size);
}
