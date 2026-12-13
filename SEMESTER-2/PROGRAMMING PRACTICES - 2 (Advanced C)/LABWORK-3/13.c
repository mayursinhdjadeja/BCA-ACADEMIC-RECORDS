//Enter a string and print it in reverse order.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char *start, *end;

    printf("Enter a string: ");
    scanf("%s", str);

    start = str;
    end = str + strlen(str) - 1;

    printf("\nReversed String: ");

    while(end >= start)
    {
        printf("%c", *end);
        end--;
    }

    printf("\n");

    return 0;
}

/*
OUTPUT:-

Enter a string: hello

Reversed String: olleh

[Program finished]
*/