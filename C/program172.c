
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

float AverageDigits(int ino)
{
   int iDigit = 0;
   int iSum = 0;
   int iCount = 0;
   float favg = 0.0f;

   if(ino < 0)
   {
    ino = -ino;
   }
   iSum = SumDigits(ino);
   iCount = CountDigits(ino);

    favg = (float)iSum / (float)iCount;   

    return favg;

}

int main()
{
    int iValue = 0;
    int fret = 0.0f;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    fret = AverageDigits(iValue);

    printf("Average of digit is: %.2f\n",fret);

    return EXIT_SUCCESS;
}