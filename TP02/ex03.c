int ft_cumulative(int number)
{
    int i;
    int total;
    
    i = 0;
    total = 0;
    while (i < number)
    {
        i++;
        total = total + i;
    }
    return (total);
}