#include<stdio.h>
int main()
{
    int n, i,temp;
    scanf("%d", &n);
      printf("\n=======\n");
    int first[n];
    for(i = 0; i < n; i++)
    {
        scanf("%d", &first[i]);
    }
    printf("\n=======\n");
    for(i = 0; i < n; i++)
    {
        printf("%d\n", first[i]);
    }
    for(i = 0; i < n/2; i++)
    {
        temp = first[i];
        first[i] = first[n-i-1];
        first[n-i-1] = temp;
    }
    printf("\n=======\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", first[i]);
    }

    return 0;
}