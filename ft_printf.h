/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:00:12 by yhanniou          #+#    #+#             */
/*   Updated: 2026/11/04 16:24:22 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *String, ...);
int	ft_putchar(char Char);
int	ft_putnmbr(long number, char Char);
int	ft_putstr(char *String);
int	ft_putnmbr_base(unsigned long number, char Char);
int	main(void);

#endif
