#include <stdio.h>

int main()
{
    int i, n = 1;

    /* continue and break */
    printf("Numbers from 1 to 10 (skip 3, stop at 8): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;               // skip printing 3
        if (i == 8)
            break;                  // leave the loop at 8
        printf("%d ", i);
    }
    printf("\nLoop stopped when i = %d\n", i);

    /* goto */
    printf("\nUsing goto:\n");
start:
    if (n <= 5)
    {
        printf("goto iteration %d\n", n);
        n++;
        goto start;                 // jump back to the label
    }
    printf("Out of the goto loop\n");
    return 0;
}
