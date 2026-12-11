
#include <unistd.h>

void ft_print(void)
{
    write(1, "Je puis tout par celui qui me fortifie.\n", 41);
}

void ft_print_more(int number)
{
    int i;

    i = 0;
    while (i < number)
    {
        ft_print();
        i++;
    }
}
