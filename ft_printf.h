/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:00:12 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 11:30:13 by yhanniou         ###   ########.fr       */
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
int     ft_putnmbr(int n);
int     ft_putstr(char *c);
int     ft_putnmbr_base(unsigned long n,char c);
int     main();

#endif