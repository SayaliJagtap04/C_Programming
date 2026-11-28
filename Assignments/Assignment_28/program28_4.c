
#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int iLength)
{
    int iCnt = 0;
    printf("number divisible by 3 and 5:");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((arr[iCnt] % 3 ==0) && (arr[iCnt] % 5==0))
        {
            printf("%d\t",arr[iCnt]);
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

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

    Display(ptr, iSize);


    //step3: deallocate the memory
    free (ptr);
    return EXIT_SUCCESS;
}