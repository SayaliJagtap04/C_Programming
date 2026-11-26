#include<stdio.h>
#include<stdlib.h>


int RangeSum(int iStart, int iEnd)
{
    int iCnt = 0;
    int iSum = 0;

    if((iStart>iEnd)||(iStart<0||iEnd<0))
    {
        printf("Invalid Range");
        return -1;
    }


    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if(iCnt%2 ==0)
         iSum = iSum + iCnt;
    }
    return iSum;
}
int main()
{ 
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet = 0;

    printf("Enter the Starting Point:\n");
    scanf("%d",&iValue1);

    printf("Enter the Ending Point:\n");
    scanf("%d",&iValue2);

    iRet = RangeSum(iValue1,iValue2);
    if(iRet!=-1)
    {
        printf("Addition of even numbers is:%d\n",iRet);
    }

   return EXIT_SUCCESS;    
}                                                                                                   