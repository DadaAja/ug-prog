
#include <stdio.h>

void ft_print_number_len(int number)
{
    int count;

    count = 1;
    while (number <= -10 || number >= 10)
    {
        number = number / 10;
        count++;
    }
    printf("%d\n", count);
}

int main(void)
{
    ft_print_number_len(12345);
    ft_print_number_len(-12);
    ft_print_number_len(0);
    ft_print_number_len(-2147483647 - 1);
    return (0);
}