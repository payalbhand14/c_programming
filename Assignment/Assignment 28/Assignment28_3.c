///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   Accept N number from user and diplay Number divisible by 5 and even 
//     Input        :   10  11  20  35  66  30
//     Output       :   20  30
//     Author       :   Payal Machhindra Bhand
//     Date         :   08/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("Numbers Even and Divisible by 5 : \n");
    for(iCnt = 0; iCnt  < iLength; iCnt++)
    {
        if((Arr[iCnt] % 5 == 0) && (Arr[iCnt] % 2 == 0))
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

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to Allocate  memory;\n");
        return -1;
    }

    printf("enter %d numbers:\n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d number :",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    Display(p,iSize);


    return EXIT_SUCCESS;
}