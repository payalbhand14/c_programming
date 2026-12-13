///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     output       :   A   B   C   D   E   F
//     Author       :   Payal Machhindra Bhand
//     Date         :   13/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char iCnt = 'A';

    if(iCnt <= 'F')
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