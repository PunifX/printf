#include "ft_printf.h"

int main()
{
    char    buffer[] = "test";
    printf("%d\n",ft_printf("%p\n",buffer));
    printf("%d",printf("%p\n",buffer));

}