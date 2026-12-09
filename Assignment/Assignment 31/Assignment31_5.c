///////////////////////////////////////////////////////
//     Funtion name :   DigitSum
//     Description  :   Accept N numbers and number from user and Display sum of each digit 
//     Input        :   101  1132  204  32  6236  31
//     Input        :   101 204
//     Author       :   Payal Machhindra Bhand
//     Date         :   09/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void DigitSum(int Arr[],int iLength)
{
   int iCnt = 0, iNo = 0, iDigit = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit < 0)
            {
                iDigit = -iDigit;
            }
            iSum = iSum + iDigit;
            iNo /= 10;
        }
        printf("%d ", iSum);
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
    
    DigitSum(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}