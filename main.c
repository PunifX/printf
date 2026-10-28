#include "ft_printf.h"

int main()
{
    char    buffer[] = "test";
    ft_printf("salam%s,%c,%s,%d,%s,%p\n","test", 65,"123",123,buffer,&buffer);
    printf("salam%s,%c,%s,%d,%s,%p\n","test", 65,"123",123,buffer,&buffer);


    //to fix later diff ouputs decimal do work but the output is different
    //ft_printf("%d",ft_printf("salam%s,%c,%s\n","test", 65,"123"));
    //printf("%d",printf("salam%s,%c,%s\n","test", 65,"123"));
}