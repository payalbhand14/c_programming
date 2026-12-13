///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     output       :   5   4   3   2   1
//     Author       :   Payal Machhindra Bhand
//     Date         :   13/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}