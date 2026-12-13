///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     intput       :   5
//     output       :   a   b   c   d   e
//     Author       :   Payal Machhindra Bhand
//     Date         :   13/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char iCnt = 'a';

    if(iNo >= 1)
    {
        printf("%c\t",iCnt);
        iCnt++;
        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}