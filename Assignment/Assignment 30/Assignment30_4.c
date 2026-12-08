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