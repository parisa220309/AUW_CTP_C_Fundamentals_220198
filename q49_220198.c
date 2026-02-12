#include <stdio.h>
#include <cs50.h>

int max(int a, int b);

int main(void)
{
    int x = get_int("Enter first number: ");
    int y = get_int("Enter second number: ");

    int result = max(x, y);

    printf("Maximum = %d\n", result);

    return 0;
}

int max(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
