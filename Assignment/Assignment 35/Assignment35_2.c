///////////////////////////////////////////////////////
//     Funtion name :   Max
//     Description  :   recursion return largest digit from the the given number  
//     intput       :   85749
//     output       :   9
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iMax = 0;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        Max(iNo / 10);
    }

    return iMax;

}

int main()
{
    int iValue = 0;
    int  iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Max(iValue);
    printf("largest number : %d",iRet);

    return EXIT_SUCCESS;
}