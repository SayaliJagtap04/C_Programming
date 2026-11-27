#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

bool CheckZero(int iNo)
{
    int iDigit = 0;

    if(iNo<0)
    {
        iNo = - iNo; 
    }

    while( iNo!=0)
    {
        iDigit = iNo % 10;
        if( iDigit ==0)
        {
            return TRUE;
        }  
        iNo = iNo / 10;
    }

    return FALSE;
}
int main()
{

    int iValue = 0;
    bool bRet = FALSE;

    printf("Enter the Number:\n");
    scanf("%d",&iValue);

    bRet = CheckZero(iValue);
    if(bRet == TRUE)
    {
        printf("It contains zero\n");
    }
    else
    {
        printf("It does not contain zero\n");
    }


    return EXIT_SUCCESS;
}