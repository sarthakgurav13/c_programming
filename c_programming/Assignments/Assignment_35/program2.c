#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Max
//          Input         : Integer
//          Output        : Returns the maximum digit of the given number
//          Description   : It is used to find the maximum digit in a number
//                          recursively using static variables.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    static int digit = 0;
    static int iMax = 0;

    if(iNo != 0)
    {
        digit = iNo % 10;
        if(digit > iMax)
        {
            iMax = digit;
        }
        iNo = iNo / 10;
        Max(iNo);
    }
    return iMax;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Max(iValue);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input       Output
//--------------------------------------------------------------------------------
//      5832        8
//      1234        4
//      909         9
//      7           7
//      0           0
//      -5832       0
//////////////////////////////////////////////////////////////////////////////////