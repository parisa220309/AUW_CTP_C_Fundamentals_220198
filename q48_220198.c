#include <stdio.h>
#include <cs50.h>

void check_even_odd(int n);

int main(void)
{
    int number = get_int("Enter number: ");

    check_even_odd(number);

    return 0;
}

void check_even_odd(int n)
{
    if (n % 2 == 0)
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
}
