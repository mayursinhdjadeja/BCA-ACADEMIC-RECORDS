//Enter a string and find out the string is palindrome or not.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char *start, *end;
    int flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    start = str;
    end = str + strlen(str) - 1;

    while(start < end)
    {
        if(*start != *end)
        {
            flag = 0;
            break;
        }
        start++;
        end--;
    }

    if(flag)
        printf("\nString is Palindrome.\n");
    else
        printf("\nString is Not Palindrome.\n");

    return 0;
}

/*
OUTPUT:-

Enter a string: Mayursinh

String is Not Palindrome.

[Program finished]
*/