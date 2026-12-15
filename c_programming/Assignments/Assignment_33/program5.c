#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Integer
//          Output        : Displays lowercase alphabets from a onwards
//          Description   : It is used to display lowercase alphabets recursively,
//                          starting from 'a' up to the iNo-th alphabet.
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
//      5           a    b    c    d    e
//      3           a    b    c
//      1           a
//      0           No output
//      -2          No output
//      26          a to z
//////////////////////////////////////////////////////////////////////////////////