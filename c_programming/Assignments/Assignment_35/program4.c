#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Min
//          Input         : Integer
//          Output        : Returns the minimum digit of the given number
//          Description   : It is used to find the minimum digit in a number
//                          recursively using static variables.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    static int iFlag = 0;
    static int iMin = 0;

    if(iNo != 0)
    {
       int iDigit = iNo % 10;

       if(iFlag == 0)
       {
        iMin = iDigit;
        iFlag = 1;
       }
       else if(iDigit < iMin)
       {
        iMin = iDigit;
       }
       iNo = iNo / 10;
       Min(iNo);
    }
    return iMin;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Min(iValue);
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
//      5832        2
//      1234        1
//      909         0
//      7           7
//      0           0
//      -5832       -2
//////////////////////////////////////////////////////////////////////////////////