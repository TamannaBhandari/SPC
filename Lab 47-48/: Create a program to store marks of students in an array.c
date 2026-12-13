#include <stdio.h>
int main()
{
    int n, i;
    float marks[50], total = 0, average, highest, lowest;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = total / n;
    printf("\nTotal marks   = %.2f\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %.2f\n", highest);
    printf("Lowest marks  = %.2f\n", lowest);
    return 0;
}
