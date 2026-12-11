#include <stdio.h>
void ft_print_even_numbers_in_range(int start, int end)
{
  if (start <= end)
  {
    while (start <= end)
    {
        if (start % 2 == 0)
        printf("%d ", start);
        start++;
    }
  }
  else
  {
    while (start >= end)
    {
        if (start % 2 == 0)
        printf("%d ", start);
        start--;
    }
  }
}