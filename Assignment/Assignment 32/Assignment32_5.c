///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     output       :   a   b   c   d   f
//     Author       :   Payal Machhindra Bhand
//     Date         :   13/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char iCnt = 'a';

    if(iCnt <= 'f')
    {
        printf("%c\t",iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}