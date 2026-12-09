///////////////////////////////////////////////////////
//     Funtion name :   Minimum
//     Description  :   Accept N numbers and number from user and return Minimum number 
//     Input        :   10  11  20  32  66  3
//     Input        :   3
//     Author       :   Payal Machhindra Bhand
//     Date         :   09/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Minimum(int Arr[],int iLength)
{
    int iCnt = 0,iMin = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;
}
int main()
{
    int iCnt = 0, iSize = 0 , iRet = 0;
    int *p = NULL;

    printf("Enter number of elments : \n");
    scanf("%d",&iSize);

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

    iRet = Minimum(p, iSize);

    printf("Minimum numbers is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}