/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printmemory.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:42:58 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/28 14:43:00 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t  ft_hexlenght(void *pointer)
{
    size_t           lenght;
    unsigned long    ptr;

    ptr = (unsigned long)pointer;
    lenght = 0;
    while(ptr != 0)
    {
        ptr /= 16;
        lenght++;
    }
    return (lenght);
}

int ft_printmemory(void *pointer)
{
    int size;
    size_t  index;
    size_t size_to_print;

    if (!pointer)
        return (0);
    size_to_print = ft_hexlenght(pointer);
    size = 0;
    index = 2;
    size = ft_putstr("0x");
    
    return (size);
}
