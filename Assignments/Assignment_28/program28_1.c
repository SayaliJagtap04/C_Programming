#include<stdio.h>
#include<stdlib.h>


int Difference(int arr[], int iLength)
{
    int iDifference = 0;
    int iOddSum = 0;
    int iEvenSum = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((arr[iCnt] % 2) == 0)
        {
            iEvenSum = iEvenSum + arr[iCnt];
        }
        else
        {
            iOddSum = iOddSum + arr[iCnt];

        }

        iDifference = iEvenSum - iOddSum;
    }
    return  iDifference;
}


int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    // step 1:allocate the memory dynamically
    ptr = (int*)malloc(iSize*sizeof(int));

    if(ptr == NULL)
    {
        printf("unable to allocate the memory");
        return EXIT_FAILURE;
    }

    //step 2: use the memory

    printf("Enter the number of elements you want:\n");
    scanf("%d",&iSize);

    printf("Enter the elements\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);         
    }

    iRet = Difference(ptr, iSize);

    printf("Result is:%d\n",iRet);


    //step3: deallocate the memory
    free (ptr);
    return EXIT_SUCCESS;
}

