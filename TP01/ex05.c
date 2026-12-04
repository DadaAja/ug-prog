#include <stdio.h>

int main(void)
{
    int number = 8;
    int i = 1;
    int somme = 0;

    while ( (i <= number))
    {
        somme = somme + i;
        i++;
    }

    printf("%d\n", somme);

    return 0;
    
}