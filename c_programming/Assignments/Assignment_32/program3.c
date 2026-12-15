#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Integer number
//          Output        : void
//          Description   : Displays numbers from the given number down to 1
//                          recursively using static variables.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 0;
    static int iValue = 0;

    if(iValue == 0)
    {
        iCnt = iNo;
        iValue = 1;
    }

    if(iCnt > 0)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display(iNo);
    }
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input 1         Output
//--------------------------------------------------------------------------------
//      5               5 4 3 2 1
//      3               3 2 1
//      1               1
//      0               No output
//      -5              No output
//////////////////////////////////////////////////////////////////////////////////