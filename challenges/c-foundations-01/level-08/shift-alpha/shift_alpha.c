#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putstr(char *s)
{
    while (*s)
    {
        ft_putchar(*s);
        s++;
    }
}
int main(int argc, char **argv)
{
    int i;

    if (argc == 2)
    {
        i = 0;
        while (argv[1][i])
        {
            if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
            {
                if (argv[1][i] != 'z')
                    argv[1][i] += 1;
                else
                    argv[1][i] -= 25;
            }
            else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
            {
                 if (argv[1][i] != 'Z')
                    argv[1][i] += 1;
                else
                    argv[1][i] -= 25;
            }
        i++;
        }
        ft_putstr(argv[1]);
        ft_putchar('\n');
    }
    else
        write(1, "wrong number of arguments\n", 26);
}