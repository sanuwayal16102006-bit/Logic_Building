/*
 input: 4
 output: -4 -3 -2 -1 0 1 2 3 4
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int ino)
{
    int iCnt = 0;

    for(iCnt = -ino; iCnt <= 0; iCnt++)   //O(N)
    {
        printf("%d\t",iCnt);
    }
    for(iCnt = 1; iCnt <= ino; iCnt++)    //O(N)
    {
        printf("%d\t",iCnt);
    }
    printf("\n");
}

//Time complexity : O(2N)

int main()
{

    int iValue = 0;

    printf("Enter the value :\n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}