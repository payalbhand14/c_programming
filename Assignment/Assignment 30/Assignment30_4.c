///////////////////////////////////////////////////////
//     Funtion name :   Range
//     Description  :   Accept N numbers and number from user and print number between range 
//     Input        :   10  11  20  35  66  35
//     Input        :   30
//     Input        :   70
//     Output       :   35  66  35
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[],int iLength, int Start, int End)
{
    int iCnt = 0;

    printf("Elements : ");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= Start && Arr[iCnt] <= End)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}
int main()
{
    int iCnt = 0, iSize = 0 , iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elments : \n");
    scanf("%d",&iSize);

    printf("Enter Range :\n");
    scanf("%d",&iValue1);
    scanf("%d",&iValue2);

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

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return EXIT_SUCCESS;
}