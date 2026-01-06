#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	int	count; 

	count = 0;
	if (nb == -2147483648)
	{
		count = count + write(1, "-2147483648", 11);
		return (count);
	}
	if (nb < 0)
	{
		count = count + ft_putchar('-');
		nb = -nb;
	}
	if (nb > 9)
	{
		count = count + ft_putnbr(nb / 10);
	}
	count = count + ft_putchar(nb % 10 + '0');
	return(count);
}

