#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Mult
//          Input         : Integer
//          Output        : Returns the multiplication of all digits
//          Description   : It is used to calculate the multiplication of all
//                          digits of a given number recursively.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Mult (int iNo)
{
    static int iMul = 1;

    if (iNo != 0)
    {
        iMul = (iNo % 10) * iMul;
        iNo = iNo / 10;
        Mult(iNo);
    }

    return iMul;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input       Output
//--------------------------------------------------------------------------------
//      123         6
//      234         24
//      105         0
//      9           9
//      0           1
//      -123        6
//////////////////////////////////////////////////////////////////////////////////