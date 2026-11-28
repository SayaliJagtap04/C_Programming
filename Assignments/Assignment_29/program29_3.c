 #include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0


bool Check(int arr[], int iLength)
{
   int iCnt = 0;
   bool bFlag = FALSE;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(arr[iCnt] == 11)
        {
            bFlag = TRUE;
            break;
        }
   }
   return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    bool bRet = 0;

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

    bRet = Check(ptr, iSize);
    
    if(bRet == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
         printf("11 is absent\n");
    }


    //step3: deallocate the memory
    free (ptr);
    return EXIT_SUCCESS;
}