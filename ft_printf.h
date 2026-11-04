/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:00:12 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 14:53:53 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdarg.h>

int     ft_printf(const char *, ...);
int     ft_putchar(char c);
int     ft_putnmbr(long n,char c);
int     ft_putstr(char *string);
int     ft_putnmbr_base(unsigned long n,char c);
int     main();

#endif