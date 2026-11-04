#include "ft_printf.h"

int main()
{
    char    buffer[] = "test";
    printf("%d\n",ft_printf("%x\n",255));
    printf("%d",printf("%x\n",255));

}