
#include <stdio.h>

int main()
{
    char name[50];
    int s1, s2, s3, s4, s5;
    int total;
    float percentage;

    printf("Enter student name: ");
    scanf(" %[^\n]", name);

    printf("Enter marks in five subjects:\n");

    scanf("%d", &s1);
    scanf("%d", &s2);
    scanf("%d", &s3);
    scanf("%d", &s4);
    scanf("%d", &s5);

    total = s1 + s2 + s3 + s4 + s5;

    percentage = total / 5.0;

    printf("\n----- STUDENT RESULT -----\n");
    printf("Name: %s\n", name);
    printf("Total Marks: %d / 500\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    if (s1 < 40 || s2 < 40 || s3 < 40 ||
        s4 < 40 || s5 < 40)
    {
        printf("Result: FAIL\n");
    }
    else
    {
        printf("Result: PASS\n");
    }

    if (percentage >= 80)
        printf("Grade: A\n");
    else if (percentage >= 70)
        printf("Grade: B\n");
    else if (percentage >= 60)
        printf("Grade: C\n");
    else if (percentage >= 50)
        printf("Grade: D\n");
    else
        printf("Grade: E\n");

    return 0;
}

