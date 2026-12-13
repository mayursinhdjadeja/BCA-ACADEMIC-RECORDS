//Wap to copy one file into another using command line arguments.

#include<stdio.h>
int main(int argc, char *argv[]) 
{
    printf("Total args: %d\n", argc);

    for(int i=0;i<argc;i++) 
    {
        printf("%s\n", argv[i]);
    }
}

/*
OUTPUT:-
Total args: 1
/data/user/0/ru.iiec.cxxdroid/files/iiec_tmp_binary
[Program finished]
*/