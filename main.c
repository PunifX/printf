#include "ft_printf.h"

int main()
{
    // close(1);
    int a = ft_printf("%d %%0% %p %u %i %p %x %X\n",1223, NULL,3334, 3332, NULL,255,14);
    int b = printf("%d %%0% %p %u %i %p %x %X\n",1223, NULL,3334, 3332, NULL,255,14);

    dprintf(2,"count: %d count2: %d\n",a,b);
}