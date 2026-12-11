int ft_power(int number, int power)
{
    int result;
    int i;
    
    result = 1;
    i = 0;

    if (power < 0)
    {
        return (0);
    }

    while (i < power)
    {
        result = result * number;
        i++;
    }

    return (result);
}