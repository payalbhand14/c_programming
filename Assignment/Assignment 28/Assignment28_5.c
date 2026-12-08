///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   Accept N number from user and diplay multiples of 11
//     Input        :   10  11  22  34  66
//     Output       :   11  22  66
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{
    int iCnt = 0;

    printf("Numbers which are muliples of 11 :\n");
    for(iCnt  = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 11 == 0)
        {
            printf("%d\n",Arr[iCnt]);
        }
    }
}

int main()
{
    int iCnt = 0, iSize = 0;
    int *p = NULL;

    printf("Enter number of elements :\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize*sizeof(int));

    if(p == NULL)
    {
        printf("unable to allocate memory");
    }

    printf("Enter %d numbers...\n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d number : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Display(p,iSize);

    return EXIT_SUCCESS;
}