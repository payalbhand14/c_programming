///////////////////////////////////////////////////////
//     Funtion name :   Frequency
//     Description  :   Accept N number from user and return count of 11 
//     Input        :   10  11  20  35  66  30
//     Output       :   1
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt ++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }
    }
    return iCount;  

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
    printf("Frequency of 11 is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}