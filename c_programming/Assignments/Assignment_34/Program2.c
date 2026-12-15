#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Sum
//          Input         : Integer
//          Output        : Returns the sum of all digits of the given number
//          Description   : It is used to calculate the sum of all digits of a
//                          number recursively.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Sum (int iNo)
{
    static int iCnt = 0,iSum = 0;

    if (iNo != 0)
    {
        iSum = iNo % 10 + iSum;
        iNo = iNo / 10;
        Sum(iNo);
    }

    return iSum;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("The sum of all digits is : %d\n",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input       Output
//--------------------------------------------------------------------------------
//      123         The sum of all digits is : 6
//      4567        The sum of all digits is : 22
//      9           The sum of all digits is : 9
//      0           The sum of all digits is : 0
//      -123        The sum of all digits is : -6
//////////////////////////////////////////////////////////////////////////////////