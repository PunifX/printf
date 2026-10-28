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

void    ft_putstr(char *c)
{
    size_t  index;

    index = 0;
    if (!c)
        return (NULL);
    while(c[index])
    {
        ft_putchar(c[index]);
        index++;
    }
}
