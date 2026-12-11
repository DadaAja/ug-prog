#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    int i;

    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
            printf("Even : %d\n", i);
        i++;
    }
    i = start;
    while (i <= end)
    {
        if (i % 2 != 0)
            printf("Odd : %d\n", i);
        i++;
    }
}

int main(void)
{
    ft_print_even_odd(1, 10);
    ft_print_even_odd(2, 8);
    return (0);
}