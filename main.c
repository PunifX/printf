#include "ft_printf.h"

int main()
{
    //close(1);
    char buffer[1024];
   // int a = ft_printf("%d %%0% %p %u %i %p %x %X\n", 1223, NULL, 3334, 3332, NULL, 255, 14);
    
    //int a =ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n",NULL,INT_MAX + 1,'\0',INT_MAX + 1,UINT_MAX + 1,NULL,-1,-1);
    //int b =printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n",NULL,INT_MAX + 1,'\0',INT_MAX  + 1,UINT_MAX + 1,NULL,-1,-1);
    // ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
    // int a = ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
    //int b = printf("%d %%0% %p %u %i %p %x %X\n", 1223, NULL, 3334, 3332, NULL, 255, 14);

     int a = printf("\nabc\n");
   /* int b = ft_printf("\nabc\n%"); */
   // dprintf(1,"count: %d , count2 %d",a,b);
}