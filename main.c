#include "ft_printf.h"

int main()
{
    ft_printf("salam%s,%c,%s,%d\n","test", 65,"123",123);
    printf("salam%s,%c,%s,%d\n","test", 65,"123",123);

    //ft_printf("%d",ft_printf("salam%s,%c,%s\n","test", 65,"123"));
    //printf("%d",printf("salam%s,%c,%s\n","test", 65,"123"));
}