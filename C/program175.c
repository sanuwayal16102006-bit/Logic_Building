#include<stdio.h>
#include<stdlib.h>

int Reverse(int ino)
{
    int iDigit = 0, iRev = 0;

    while(ino != 0)
    {
        iDigit = ino % 10;
        iRev = (iRev * 10) + iDigit;
        ino = ino /  10;
    }
    return iRev;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is :%d\n",iRet);

   
    return EXIT_SUCCESS;
}