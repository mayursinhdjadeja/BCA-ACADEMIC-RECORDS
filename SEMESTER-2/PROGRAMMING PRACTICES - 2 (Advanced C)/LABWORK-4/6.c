//Wap to write a file DATA.Txt which has 1 to 10 numbers and then read this file. If number is odd then store it in “ODD.txt” and if it is even store it in “EVEN.txt”

#include<stdio.h>
int main() 
{
    FILE *fp, *odd, *even;
    int num;

    fp = fopen("DATA.txt", "w");

    for(int i=1; i<=10; i++) 
    {
        fprintf(fp, "%d ", i);
    }
    fclose(fp);

    fp = fopen("DATA.txt", "r");
    odd = fopen("ODD.txt", "w");
    even = fopen("EVEN.txt", "w");

    while(fscanf(fp, "%d", &num)!=EOF) 
    {
        if(num%2==0)
            fprintf(even, "%d ", num);
        else
            fprintf(odd, "%d ", num);
    }

    fclose(fp);
    fclose(odd);
    fclose(even);
    return 0;
}