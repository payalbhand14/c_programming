///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion return factorial 
//     intput       :   5
//     output       :   120
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
    static int iFact = 1;

    if(iNo > 0)
    {
        iFact = iFact * iNo;
        Display(iNo - 1);
    }
    
    return iFact;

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