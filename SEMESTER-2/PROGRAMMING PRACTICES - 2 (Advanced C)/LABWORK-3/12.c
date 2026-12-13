//Enter a string and print it in lowercase letters.

#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    char *p = str;

    printf("Enter a string: ");
    scanf("%s", str);

    while(*p != '\0')
    {
        *p = tolower(*p);
        p++;
    }

    printf("\nLowercase String: %s\n", str);

    return 0;
}

/*
OUTPUT:-

Enter a string: MAYURSINH

Lowercase String: mayursinh

[Program finished]
*/