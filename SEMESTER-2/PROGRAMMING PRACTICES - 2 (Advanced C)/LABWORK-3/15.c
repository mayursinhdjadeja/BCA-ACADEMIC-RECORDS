//Copy a string into another.

#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    char *p1 = str1;
    char *p2 = str2;

    printf("Enter a string: ");
    scanf("%s", str1);

    while(*p1 != '\0')
    {
        *p2 = *p1;
        p1++;
        p2++;
    }

    *p2 = '\0';

    printf("\nCopied String: %s\n", str2);

    return 0;
}

/*
OUTPUT:-

Enter a string: Mayursinh

Copied String: Mayursinh

[Program finished]
*/