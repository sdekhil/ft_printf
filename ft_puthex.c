#include "ft_printf.h"

int	ft_puthex(unsigned long n, const char *base)
{
	int	count;

	count = 0;
	if (n >= 16)
		count = count + ft_puthex(n / 16, base);
	count = count + ft_putchar(base[n % 16]);
	return(count);
}
