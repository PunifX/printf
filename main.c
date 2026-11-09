#include "ft_printf.h"
#include  <stdio.h>

void  printf_r(va_list list)
{
  printf("---------------------------------------------\n");
  printf("gp_offset:{%d}\n",list->gp_offset);
  printf("fp_offset:{%d}\n",list->fp_offset);
  printf("overflow_arg_area:{%p}\n",list->overflow_arg_area);
  printf("reg_save_area:{%p}\n",list->reg_save_area);
  printf("---------------------------------------------\n");
}

int f(int format,  ... )
{
   va_list list;
   int   b;

   b = 0;
   printf_r(list);
   va_start(list,format);
   printf_r(list);
   while (format > 0 )
   {  
      printf("{%d}\n",format);

      b += va_arg(list, int);
      format--;
      printf_r(list);
   }
   return (b);
}
int main()
{
    //close(1);
   // char buffer[1024];
   // int a = ft_printf("%d %%0% %p %u %i %p %x %X\n", 1223, NULL, 3334, 3332, NULL, 255, 14);
    
    //int a =ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n",NULL,INT_MAX + 1,'\0',INT_MAX + 1,UINT_MAX + 1,NULL,-1,-1);
    //int b =printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n",NULL,INT_MAX + 1,'\0',INT_MAX  + 1,UINT_MAX + 1,NULL,-1,-1);
    // ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
    // int a = ft_printf("{String:%s},{decimal:%d},{char:%c},{int:%i},{unsigned:%u},{pointer:%p},{hexa:%x},{HEXA:%X},{%%},{%}\n","test",10,'A',20,40,buffer,255,255);
    //int b = printf("%d %%0% %p %u %i %p %x %X\n", 1223, NULL, 3334, 3332, NULL, 255, 14);

    // int a = printf("\nabc\n");
   /* int b = ft_printf("\nabc\n%"); */
   // dprintf(1,"count: %d , count2 %d",a,b);

 
  printf("%d",f(9,1,2,3,4,5,6,7,8,9));

}