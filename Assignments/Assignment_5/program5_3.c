#include<stdio.h>
#include<stdlib.h>

void DisplayGrade(float fMarks)
{
    if ((fMarks < 0.0) || (fMarks > 100.0))
    {
        printf("Invalid Marks\n");
    }
    else if ((fMarks >= 90.0) && (fMarks <=100.0))
    {
        printf("Grade A\n");
    }
    else if ((fMarks >= 75.0) && (fMarks <= 89.9))
    {
        printf("Grade B\n");
    }
    else if ((fMarks >= 60.0) && (fMarks <= 74.9))
    {
        printf("Grade C\n");
    }
    else if ((fMarks >= 40.0) && (fMarks <= 59.9))
    {
        printf("Grade D\n");
    }
    else if (fMarks < 40.0)
    {
        printf("Fail\n");
    }
}

int main()
{
    float fMarks = 0.0f;

    printf("Enter Marks : \n");
    scanf("%f",&fMarks);

    DisplayGrade(fMarks);

    return EXIT_SUCCESS;
}