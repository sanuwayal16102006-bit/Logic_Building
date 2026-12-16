/*
 input: 4
 output: A B C D 
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int ino)
{
    int iCnt = 0;
    char ch = '\0';

    ch = 'A';

    for(iCnt = 1, ch = 'A'; iCnt <= ino; iCnt++, ch++)
    {
        printf("%c\t",ch);
    }
    printf("\n");           
}

int main()
{

    int iValue = 0;

    printf("Enter the value :\n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}