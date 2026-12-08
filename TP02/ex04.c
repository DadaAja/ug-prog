#include <stdio.h>

void ft_print_number_len(int number)
{
    int count;

    count = 0;
    if (number == 0)
    {
        count = 1;
    }
    else
    {
        if (number < 0)
        {
            number = -number;
        }
        while (number > 0)
        {
            number = number / 10;
            count++;
        }
    }
    printf("%d\n", count);
}