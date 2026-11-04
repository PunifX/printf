#include "ft_printf.h"

int main()
{
    char    buffer[] = "test";
    printf("%d\n",ft_printf("%% %s\n","test"));
    printf("%d",printf("%% %s\n","test"));

}