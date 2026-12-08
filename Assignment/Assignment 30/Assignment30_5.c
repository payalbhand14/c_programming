#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength)
{
    int iCnt = 0,OddProduct = 1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            OddProduct = OddProduct * Arr[iCnt];
        }
    }

    return OddProduct;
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

    iRet = Product(p, iSize);

    printf("Product od odd numbers is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}