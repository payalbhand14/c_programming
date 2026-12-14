///////////////////////////////////////////////////////
//     Funtion name :   Min
//     Description  :   recursion return smallest digit from the the given number  
//     intput       :   85749
//     output       :   4
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iMin = 9;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        Min(iNo / 10);
    }

    return iMin;

}

int main()
{
    int iValue = 0;
    int  iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Min(iValue);
    printf("Smallest number : %d",iRet);

    return EXIT_SUCCESS;
}