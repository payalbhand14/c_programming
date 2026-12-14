///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion return number of character 
//     intput       :   hello
//     output       :   5
//     Author       :   Payal Machhindra Bhand
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Display(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        Display(str + 1);
    }

    return iCount;
    

}

int main()
{
    char Arr[50];
    int  iRet = 0;

    printf("Enter String:");
    scanf("%s",Arr);

    iRet = Display(Arr);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}