#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdarg.h>

int     ft_printf(const char *, ...);
int       ft_putchar(char c);
int     ft_putstr(char *c);
int     ft_putnumber(int n);
int     ft_printmemory(void *pointer);
int     ft_strlen(char *str);


#endif