///////////////////////////////////////////////////////
//     Funtion name :   Difference
//     Description  :   Accept N number from user and diplay Difference between  sum of even and odd numbers
//     Input        :   10  11  22  35  66
//     Output       :   35
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int iLength)
{
    int iCnt = 0, iEvenSum= 0, iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
           iEvenSum = iEvenSum + Arr[iCnt]; 
        }
        else
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }

    return (iEvenSum - iOddSum);

}

int main()
{
    int iSize = 0, iRet = 0, iCnt  = 0;
    int *p = NULL;
    
    printf("Enter number of elements :\n");
    scanf("%d",&iSize);
    
    p = (int *)malloc(iSize * sizeof(int));
    
    if(p == NULL)
    {
        printf("unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d element:",iSize);
    for(iCnt = 0; iCnt  < iSize; iCnt++)
    {
        printf("Enter %d element \n:",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);
    printf("Difference is :%d",iRet);

    free(p);

    return EXIT_SUCCESS;

}
