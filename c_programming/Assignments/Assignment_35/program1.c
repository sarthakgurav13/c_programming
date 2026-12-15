#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Whitespace
//          Input         : Character pointer (string)
//          Output        : Returns the count of blank spaces in the string
//          Description   : It is used to count the number of blank spaces
//                          recursively in the given string.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Whitespace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

        *str++;
        Whitespace(str);
    }
    return iCount;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter the string:\n");
    scanf("%[^'\n']s",arr);

    iRet = Whitespace(arr);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input               Output
//--------------------------------------------------------------------------------
//      Hello World         1
//      Marvellous          0
//      C Programming       1
//      I love C language   3
//      A  B                2
//////////////////////////////////////////////////////////////////////////////////