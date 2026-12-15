#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Integer number
//          Output        : void
//          Description   : Displays lowercase English alphabets starting from
//                          'a' up to the specified position recursively,
//                          using a static counter variable.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{

    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%c\t",96+iCnt);
        iCnt++;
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
//      5               a b c d e
//      3               a b c
//      1               a
//      0               No output
//      26              a to z
//////////////////////////////////////////////////////////////////////////////////