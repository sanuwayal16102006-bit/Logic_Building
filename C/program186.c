/*
 input: 4
 output: 0 1 2 3 4 
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int ino)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt <= ino; iCnt++)
    {
        printf("%d\t",iCnt);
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