#include <unistd.h>
void ft_putchar(char c)
{
	write(1, &c, 1);
}
// Print n in decimal on standard output, with no newline.
// n is between 0 and INT_MAX.
void	put_number(int n)
{
	long nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar('-');
		nb *= -1;
	}
	if (nb > 9)
		put_number(nb / 10);
	ft_putchar((nb % 10) + '0');
}
