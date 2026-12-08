///////////////////////////////////////////////////////
//     Funtion name :   Frequency
//     Description  :   Accept N number from user and return even and odd number frequence 
//     Input        :   10  11  20  35  66  30
//     Output       :   2
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCountEven = 0, iCountOdd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt ++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }
    return abs(iCountEven - iCountOdd);  // abs() converts a negative integer into its positive value

}

int main()
{
    int iCnt = 0, iSize = 0, iRet = 0;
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

    iRet = Frequency(p , iSize);
    printf("Difference of frequency in even and odd :%d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}