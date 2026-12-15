#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Integer
//          Output        : Displays uppercase alphabets from A onwards
//          Description   : It is used to display uppercase alphabets recursively,
//                          starting from 'A' up to the iNo-th alphabet.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{

    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%c\t",64+iCnt);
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
//      5           A    B    C    D    E
//      3           A    B    C
//      1           A
//      0           No output
//      -2          No output
//      26          A to Z
//////////////////////////////////////////////////////////////////////////////////