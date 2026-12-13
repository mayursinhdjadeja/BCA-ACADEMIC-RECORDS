//Wap to read a file and find out no of upper case letters , lower case letters, special symbols, digits and vowels in the file.

#include<stdio.h>
#include<ctype.h>

int main() 
{
    FILE *fp;
    char ch;
    int u=0,l=0,d=0,v=0,s=0;

    fp = fopen("1data.txt","r");

    while((ch=fgetc(fp))!=EOF) 
    {
        if(isupper(ch)) u++;
        else if(islower(ch)) 
        {
            l++;
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
        }
        else if(isdigit(ch)) 
        {
            d++;
        }
        else 
        {
            s++;
        }
    }

    printf("Upper:%d Lower:%d Digits:%d Vowels:%d Special:%d",u,l,d,v,s);

    fclose(fp);
}