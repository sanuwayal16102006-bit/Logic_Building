#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPallindrome(int ino)
{
    int iDigit = 0;
    int iRev = 0;
    int iTemp = 0;

    iTemp = ino;

    while(ino != 0)
    {
        iDigit = ino % 10;
        iRev = (iRev * 10) + iDigit;
        ino = ino /  10;
    }   

    if(iRev == iTemp)      //ISSUE SOLVED
    {
        return true;
    }
    else
    {
        return false;
    }

}
int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    bRet = CheckPallindrome(iValue);

    if(bRet == true)
    {
       printf("Pallindrome number");
    }   
    else
    {
        printf("not pallindrome");
    }
   
    return EXIT_SUCCESS;
}