#include <unistd.h>
void ft_putchar(char c)
{
	write(1, &c, 1);
}

long ft_atoi(char *s)
{
	long sum;
	long val;
	long tot;

	tot = 0;
	val = 1;
	sum = 0;
	while (*s == ' ')
		s++;
	while (*s == '-' || *s == '+')
	{
		if (*s == '-')
			val *= -1;
		s++;
	}
	while (*s >= '0' && *s <= '9')
	{
		sum = sum * 10 + (*s - '0');
		s++;
	}
	tot = (sum * val);
	return (tot + tot);
}

void ft_putnbr(long nb)
{
	if (nb < 0)
	{
		ft_putchar('-');
		nb *= -1;
	}
	if (nb > 9)
		ft_putnbr(nb / 10);
	ft_putchar((nb % 10) + '0');
}
// argv[1] holds only decimal digits, worth 0 to 1000000000.
// Print twice that value, then a newline.
int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		long nb = ft_atoi(argv[1]);
		if (nb < 0)
		{
			write(1, "wrong number of arguments", 25);
			ft_putchar('\n');
		}
			else
			{
				ft_putnbr(nb);
				ft_putchar('\n');
			}

	}
	else
	{
		write(1, "wrong number of arguments", 25);
		ft_putchar('\n');
	}
	return (0);
}
