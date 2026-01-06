#include "ft_printf.h"

int	ft_putunnbr(unsigned int nb)
{
	int	count; 

	count = 0;
    if (nb > 9)
		count = count + ft_putunnbr(nb / 10);
	count = count + ft_putchar(nb % 10 + '0');
	return(count);
}
