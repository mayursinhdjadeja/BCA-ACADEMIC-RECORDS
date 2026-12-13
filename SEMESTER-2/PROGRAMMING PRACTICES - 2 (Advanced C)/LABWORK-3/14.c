//Compare two strings and find out strings are same or not.

#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    char *p1 = str1;
    char *p2 = str2;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    while(*p1 == *p2 && *p1 != '\0')
    {
        p1++;
        p2++;
    }

    if(*p1 == '\0' && *p2 == '\0')
        printf("\nStrings are same.\n");
    else
        printf("\nStrings are not same.\n");

    return 0;
}

/*
OUTPUT:-

Enter first string: Mayursinh
Enter second string: Mayursinh

Strings are same.

[Program finished]
*/