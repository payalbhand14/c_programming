///////////////////////////////////////////////////////
//     Funtion name :   Whitespace
//     Description  :   recursion return count white space 
//     intput       :   hello || world
//     output       :   2
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Whitespace(char *str)
{
    static int iWS = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iWS++;
        }

        Whitespace(str+1);
    }
    return iWS;
}

int main()
{
    char Arr[50];
    int  iRet = 0;

    printf("Enter string:");
    scanf("%[^\n]s",Arr);

    iRet = Whitespace(Arr);
    printf("Whitespace : %d",iRet);

    return EXIT_SUCCESS;
}