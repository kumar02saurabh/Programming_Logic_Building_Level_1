/*Take a number and print whether it’s positive, negative, or zero.*/

#include<stdio.h>
int main()
{
    int number;
    printf("Enter The Number: ");
    scanf("%d",&number);

    if (number > 0)
    {
        printf("%d is Positive\n",number);
    }
    else if (number < 0)
    {
        printf("%d is Negative\n",number);
    }
    else
    {
        printf("%d is Zero\n",number);
    }

    return 0;
}
