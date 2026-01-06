#include "ft_printf.h"
#include <stdarg.h>

static int  ft_format(char c, va_list *ap)
{
    if (c == '%')
        return (ft_putchar('%'));
    else if (c == 'c')
        return (ft_putchar((char)va_arg(*ap, int)));
    else if (c == 's')
        return (ft_putstr(va_arg(*ap, char *)));
    else if (c == 'd' || c == 'i')
        return (ft_putnbr(va_arg(*ap, int)));
    else if (c == 'u')
        return (ft_putunnbr(va_arg(*ap, unsigned int)));
    else if (c == 'x')
        return (ft_puthex(va_arg(*ap, unsigned int), "0123456789abcdef"));
    else if (c == 'X')
        return (ft_puthex(va_arg(*ap, unsigned int), "0123456789ABCDEF"));
    else if (c == 'p')
        return (ft_putptr(va_arg(*ap, void *)));
    return (0);
}

int ft_printf(const char *format, ...)
{
    va_list ap;
    int     i;
    int     count;

    if (!format)
    return (-1);
    va_start(ap, format);
    i = 0;
    count = 0;
    while (format[i] != '\0')
    {
        if (format[i] == '%' && format[i + 1] != '\0')
        {
            count = count + ft_format(format[i + 1], &ap);
            i = i + 2;
        }
        else
        {
            count = count + ft_putchar(format[i]);
            i++;
        }
    }
    va_end(ap);
    return (count);
}