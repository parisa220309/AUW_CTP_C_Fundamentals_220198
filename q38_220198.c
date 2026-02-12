#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int arr[5];
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        arr[i] = get_int("Enter number: ");
        sum += arr[i];
    }

    printf("Sum = %d\n", sum);

    return 0;
}
