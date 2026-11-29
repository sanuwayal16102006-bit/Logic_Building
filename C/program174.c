#include<stdio.h>
#include<stdlib.h>

int CountDigits(int ino)
{
    int iDigit = 0;
    int iCount = 0;

    if(ino < 0) 
    {
        ino = -ino;
    }

    while(ino != 0)
    {
        iDigit = ino % 10;
        iCount++;
        ino = ino / 10;
        
    }
    return iCount;
}

int SumDigits(int ino)
{
    int iDigit = 0;
    int isum = 0;

    if(ino < 0)
    {
        ino = -ino;
    }

    while(ino != 0)
    {
        iDigit = ino % 10;
        isum = isum + iDigit;
        ino = ino / 10;
        
    }
    return isum;
}

float AverageDigits(int iTotal, int iFrequency)
{
    float fans = 0.0f;

    fans = (float)iTotal / (float)iFrequency;

    return fans;
}

int main()
{
    int iValue = 0, iSum = 0, iCount = 0;
    int favg = 0.0f;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iSum = SumDigits(iValue);
    iCount = CountDigits(iValue);

    favg = AverageDigits(iSum, iCount); 

    printf("number of digits :%d\n",iCount);
    printf("Summation of Digits :%d\n",iSum);
    printf("Average of digit is: %.2f\n",favg);

    return EXIT_SUCCESS;
}