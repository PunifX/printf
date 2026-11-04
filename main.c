#include "ft_printf.h"

int main()
{
    //close(1);
    char buffer[1024];
    //int b = printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
    
ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
    int a = ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
    //int b = printf("%d %%0% %p %u %i %p %x %X\n",1223, NULL,3334, 3332, NULL,255,14);
    dprintf(2,"count: %d ",a);
}