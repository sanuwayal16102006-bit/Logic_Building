/*
 input: 4
 output: -4 -3 -2 -1 
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int ino)
{
    int iCnt = 0;

    if(ino < 0)
    {
        ino = -ino;
    }

    for(iCnt = -ino; iCnt <= ino; iCnt++)   //O(2N)
    {
        printf("%d\t",iCnt);
    }
    printf("\n");
}

//Time Complexity : O(2N)

int main()
{

    int iValue = 0;

    printf("Enter the value :\n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}