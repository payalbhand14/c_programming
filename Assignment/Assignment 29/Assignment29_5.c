///////////////////////////////////////////////////////
//     Funtion name :   Frequency
//     Description  :   Accept N numbers and number from user and return count of given number 
//     Input        :   10  11  20  35  66  35
//     Input        :   35
//     Output       :   2
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt ++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;  

}

int main()
{
    int iCnt = 0, iSize = 0, iRet = 0, iNo = 0;
    int *p = NULL;

    printf("Enter number of elements :");
    scanf("%d",&iSize);

    printf("Enter number :");
    scanf("%d",&iNo);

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

    iRet = Frequency(p , iSize, iNo);
    printf("Frequency of 11 is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}