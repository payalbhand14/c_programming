///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion return poduct of digit 
//     intput       :   531
//     output       :   15
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
    static int iProd = 1;

    if(iNo > 0)
    {
        iProd = iProd * (iNo % 10);
        Display(iNo / 10);
    }
    
    return iProd;

}

int main()
{
    int iValue = 0;
    int  iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Display(iValue);
    printf("Factorial is : %d",iRet);

    return EXIT_SUCCESS;
}