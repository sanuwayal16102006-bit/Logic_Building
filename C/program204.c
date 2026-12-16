/*
 input: 4
 output: a b c d 
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int ino)
{
    int iCnt = 0;
    char ch = '\0';

    ch = 'a';

    for(iCnt = 1, ch = 'a'; iCnt <= ino; iCnt++, ch++)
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