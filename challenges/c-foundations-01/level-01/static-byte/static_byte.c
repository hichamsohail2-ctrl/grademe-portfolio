#include <unistd.h>

int main()
{
    write(1, "e", 1);
    write(1, "\n", 1);
}