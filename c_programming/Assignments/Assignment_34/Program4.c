#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Fact
//          Input         : Integer
//          Output        : Returns the factorial of the given number
//          Description   : It is used to calculate the factorial of a number
//                          recursively using static variables.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Fact (int iNo)
{
    static int iFact = 1;
    static int iCnt= 1;

    if (iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        Fact(iNo);
    }

    if (iNo != 0)
    {
    return iFact;
    }
    else 
    {
        return 0;
    }
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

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
//      5           120
//      4           24
//      1           1
//      0           0
//      -3          1
//////////////////////////////////////////////////////////////////////////////////