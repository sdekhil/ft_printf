#include "ft_printf.h"

int ft_putstr(char *str)
{
    int i;
    int count;

     if (str == NULL)
        return (write(1, "(null)", 6));

    count = 0;
    i = 0;
    while(str[i] != '\0')
    {
        count = count + write(1, &str[i], 1);
        i++;
    }
    return (count);
}
