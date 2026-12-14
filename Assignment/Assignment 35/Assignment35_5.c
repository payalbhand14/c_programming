///////////////////////////////////////////////////////
//     Funtion name :   Reverse
//     Description  :   recursion return reverse number of given number  
//     intput       :   85749
//     output       :   94758
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10)+ (iNo % 10);
        Reverse(iNo / 10);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int  iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);
    printf("Reverse number : %d",iRet);

    return EXIT_SUCCESS;
}