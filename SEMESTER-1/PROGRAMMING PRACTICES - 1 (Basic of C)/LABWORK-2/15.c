//Input RollNumber, Marks of 5 Subjects and find out Total, Percentage, Result and Grade.

#include<stdio.h>
#include<conio.h>
void main()
{
    int rollno;
    float m1, m2, m3, m4, m5;
    float total, percent;
   
     clrscr();

    printf("Enter Roll Number: ");
    scanf("%d", &rollno);

    printf("Enter marks of Subject 1: ");
    scanf("%f", &m1);
    printf("Enter marks of Subject 2: ");
    scanf("%f", &m2);
    printf("Enter marks of Subject 3: ");
    scanf("%f", &m3);
    printf("Enter marks of Subject 4: ");
    scanf("%f", &m4);
    printf("Enter marks of Subject 5: ");
    scanf("%f", &m5);

    total = m1 + m2 + m3 + m4 + m5;
    percent = total / 5;

    printf("\nRoll Number : %d", rollno);
    printf("\nTotal Marks : %.2f", total);
    printf("\nPercentage  : %.2f", percent);

    if(m1 < 35 || m2 < 35 || m3 < 35 || m4 < 35 || m5 < 35)
    {
        printf("\nResult      : FAIL");
        printf("\nGrade       : Fail");
    }
    else
    {
        printf("\nResult      : PASS");

        if(percent >= 75)
            printf("\nGrade       : Distinction");
        else if(percent >= 60)
            printf("\nGrade       : First Class");
        else if(percent >= 50)
            printf("\nGrade       : Second Class");
        else
            printf("\nGrade       : Pass Class");
    }

    getch();
}

/*
OUTPUT:-
Enter Roll Number:  7074
Enter marks of Subject 1: 98
Enter marks of Subject 2: 98
Enter marks of Subject 3: 90
Enter marks of Subject 4: 95
Enter marks of Subject 5: 85

Roll Number : 7074
Total Marks : 466.00
Percentage  : 93.20
Result      : PASS
Grade       : Distinction
[Program finished]
*/