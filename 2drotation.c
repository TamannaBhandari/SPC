#include <stdio.h>

int main()
{
    int r, c, i, j;
    scanf("%d %d", &r, &c);

    int first[r][c];
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }

    printf("\n======= ORIGINAL =======\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", first[i][j]);
        }
        printf("\n");
    }

    // Rotation ke baad size ulat jayega: c x r
    int rotated[c][r];

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            rotated[j][r - 1 - i] = first[i][j];
        }
    }

    printf("\n======= 90 DEGREE ROTATED =======\n");
    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d ", rotated[i][j]);
        }
        printf("\n");
    }

    return 0;
}