#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	int	count;

	count = 0;
	if (ptr == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	count = count + ft_putstr("0x");
	count = count + ft_puthex((unsigned long)ptr, "0123456789abcdef");
	return (count);
}

