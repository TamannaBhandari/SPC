#include <stdio.h>
int main()
{
    int num, sign;

    printf("Enter a number: ");
    scanf("%d", &num);
    /* convert the number to 1, -1 or 0 so that switch can be used */
    sign = (num > 0) ? 1 : ((num < 0) ? -1 : 0);

    switch (sign)
    {
        case 1:
            printf("%d is Positive\n", num);
            break;
        case -1:
            printf("%d is Negative\n", num);
            break;
        case 0:
            printf("The number is Zero\n");
            break;
    }
    return 0;
}
