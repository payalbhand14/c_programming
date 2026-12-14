///////////////////////////////////////////////////////
//     Funtion name :   Small
//     Description  :   recursion return count number of small character 
//     intput       :   HeLLooO
//     output       :   3
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }

        Small(str + 1);
    }
    return iCount;
}

int main()
{
    char Arr[50];
    int  iRet = 0;

    printf("Enter string:");
    scanf("%[^\n]s",Arr);

    iRet = Small(Arr);
    printf("Small character count : %d",iRet);

    return EXIT_SUCCESS;
}