//Enter 5 strings and arrange them in ascending order using pointers.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[5][50];
    char *ptr[5];
    char *temp;
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("Enter string %d: ", i+1);
        scanf("%s", str[i]);
        ptr[i] = str[i];
    }

    for(i = 0; i < 4; i++)
    {
        for(j = i+1; j < 5; j++)
        {
            if(strcmp(ptr[i], ptr[j]) > 0)
            {
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }

    printf("\nStrings in Ascending Order:\n");
    for(i = 0; i < 5; i++)
        printf("%s\n", ptr[i]);

    return 0;
    
}

/*
OUTPUT:-

Enter string 1: Best
Enter string 2: Love
Enter string 3: Mine
Enter string 4: Duck
Enter string 5: Real

Strings in Ascending Order:
Best
Duck
Love
Mine
Real

[Program finished]
*/