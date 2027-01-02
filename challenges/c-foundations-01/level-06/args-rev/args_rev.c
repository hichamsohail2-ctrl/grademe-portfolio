#include <unistd.h>

void ft_putstr(char *s)
{
    while (*s)
    {
        write(1, s, 1);
        s++;
    }
}
int main(int argc, char **argv)
{
    if (argc > 1)
    {
     argc -= 1;
     while (argc > 0)
     {
         ft_putstr(argv[argc]);
         write(1, "\n", 1);
         argc--;
     }
    }
}