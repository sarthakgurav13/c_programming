#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Reverse
//          Input         : Integer
//          Output        : Returns the reverse of the given number
//          Description   : It is used to reverse the digits of a number
//                          recursively using static variables.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int digit = 0;
    static int iReverse = 0;

    if(iNo != 0)
    {
        digit = iNo % 10;
        iReverse = iReverse*10 + digit;
        iNo = iNo / 10;
        Reverse(iNo);
    }

    return iReverse;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);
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
//      1234        4321
//      567         765
//      100         1
//      9           9
//      0           0
//      -123        -321
//////////////////////////////////////////////////////////////////////////////////