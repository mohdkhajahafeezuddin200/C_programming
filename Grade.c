
#include <stdio.h>

int main()
{
    int marks[5], total = 0;
    float average;
    int i;

    printf("Enter marks for 5 subjects:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        if(marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks! Enter marks between 0 and 100.\n");
            return 0;
        }

        total += marks[i];
    }

    average = total / 5.0;

    printf("\n----- Student Result -----\n");
    printf("Total Marks: %d/500\n", total);
    printf("Average: %.2f%%\n", average);

    if(average >= 90)
        printf("Grade: A+\n");
    else if(average >= 80)
        printf("Grade: A\n");
    else if(average >= 70)
        printf("Grade: B\n");
    else if(average >= 60)
        printf("Grade: C\n");
    else if(average >= 50)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");

    if(average >= 40)
        printf("Result: PASS\n");
    else
        printf("Result: FAIL\n");

    return 0;
}
