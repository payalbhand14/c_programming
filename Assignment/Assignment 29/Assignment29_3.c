///////////////////////////////////////////////////////
//     Funtion name :   Frequency
//     Description  :   Accept N numbers from user and find 11 is present or not  
//     Input        :   10  11  20  35  66  35
//     Output       :   11 is Present
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


#define true 1
#define false 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

}

int main()
{
    int iCnt = 0, iSize = 0;
    bool bRet = 0;
    int *p = NULL;

    printf("Enter number of elements :");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize *  sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory ");
        return -1;
    }

    printf("Enter %d numbers :\n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d number :",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p , iSize);
    if(bRet == true)
    {
        printf("11 is prsent");
    }
    else
    {
        printf("11 is not present");
    }

    free(p);

    return EXIT_SUCCESS;
}