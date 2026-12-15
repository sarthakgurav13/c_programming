#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Integer
//          Output        : Displays numbers from iNo to 1, each followed by *
//          Description   : It is used to display numbers in descending order
//                          recursively, with a '*' after each number.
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
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display(iNo);
    }
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter the Number :");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input       Output
//--------------------------------------------------------------------------------
//      5           5    *    4    *    3    *    2    *    1    *
//      3           3    *    2    *    1    *
//      1           1    *
//      0           No output
//      -2          No output
//////////////////////////////////////////////////////////////////////////////////