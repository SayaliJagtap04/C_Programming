#include<stdio.h>
#include<stdlib.h>


void RangeDisplay(int iStart, int iEnd)
{
    int iCnt = 0;
    if(iStart>iEnd)
    {
        printf("Invalid Range");
    }
    else
    {
         for(iCnt = iStart; iCnt <= iEnd; iCnt++)
        {
            printf("%d\t",iCnt);
        }
    }

}
int main()
{ 
    int iValue1 = 0;
    int iValue2 = 0;

    printf("Enter the Starting Point:\n");
    scanf("%d",&iValue1);

    printf("Enter the Ending Point:\n");
    scanf("%d",&iValue2);

    RangeDisplay(iValue1,iValue2);

   return EXIT_SUCCESS;    
}                                                                                                   