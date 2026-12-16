/*
 input: 4
 output: 1 a 2 b 3 c 4 d 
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
        printf("%d\t%c\t",iCnt,ch);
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