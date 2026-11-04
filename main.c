#include "ft_printf.h"

int main()
{
    char    buffer[] = "test";
    printf("diali\n");
    printf("%d\n",ft_printf("decimal:%d---int:%i---unsigned decimal:%u---String:%s---char:%c---pointer:%p---x sghrira:%x---X kbira:%X%%%%% | ",-2147483648,-2147483648,-1,buffer,'\0',buffer,-1,-1));
    ft_printf("%d\n",ft_printf("%\n"));
    printf("dialhom\n");
    printf("%d\n",printf("%\n"));
    
    printf("%d",printf("decimal:%d---int:%i---unsigned decimal:%u---String:%s---char:%c---pointer:%p---x sghrira:%x---X kbira:%X%%%%% | ",-2147483648,-2147483648,-1,buffer,'\0',buffer,-1,-1));

}