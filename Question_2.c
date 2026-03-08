/*Check if a number is even or odd.*/

#include <stdio.h>
int main()
{
    int number;
    printf("Enter The Number: ");
    scanf("%d", &number);

    if (number % 2 == 0)
    {
        printf("Given Number is Even Number\n");
    }
    else if (number % 2 != 0)
    {
        printf("Given Number is Odd Number\n");
    }

    return 0;
}
