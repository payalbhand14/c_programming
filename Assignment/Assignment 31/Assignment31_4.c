///////////////////////////////////////////////////////
//     Funtion name :   Digit
//     Description  :   Accept N numbers and number from user and Display 3 digit number
//     Input        :   101  1132  204  32  6236  31
//     Input        :   101 204
//     Author       :   Payal Machhindra Bhand
//     Date         :   09/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void Digit(int Arr[],int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= 100 && Arr[iCnt] <= 999) ||
           (Arr[iCnt] <= -100 && Arr[iCnt] >= -999))
        {
            printf("%d ", Arr[iCnt]);
        }

    }
    
}
int main()
{
    int iCnt = 0, iSize = 0 ;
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
    
    Digit(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}