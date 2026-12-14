///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion return additon of digit 
//     intput       :   523
//     output       :   10
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
    static int iSum = 0;

    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        Display(iNo / 10);
    }

    return iSum;

}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Display(iValue);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}