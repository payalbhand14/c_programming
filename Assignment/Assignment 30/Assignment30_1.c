///////////////////////////////////////////////////////
//     Funtion name :   Check
//     Description  :   Accept N numbers and number from user and check given number is present or not
//     Input        :   10  11  20  35  14  35
//     Input        :   11
//     Output       :   11 is present
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define true 1
#define false 0

typedef int BOOL;

BOOL Check(int Arr[],int iLength, int iNo)
{
    int iCnt = 0; 

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return true;
        }
    }
    return false;
}
int main()
{
    int iCnt = 0, iSize = 0 , iNo = 0;
    bool bRet = false;
    int *p = NULL;

    printf("Enter number of elments : \n");
    scanf("%d",&iSize);

    printf("Enter number :\n");
    scanf("%d",&iNo);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d numbers \n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d number :",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p,iSize,iNo);

    if(bRet == true)
    {
        printf("%d is present",iNo);
    }
    else
    {
        printf("%d is not present", iNo);
    }

    return EXIT_SUCCESS;
}