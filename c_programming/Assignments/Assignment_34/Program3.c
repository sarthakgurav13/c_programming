#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Strlen
//          Input         : Character pointer (string)
//          Output        : Returns the length of the given string
//          Description   : It is used to calculate the length of a string
//                          recursively without using the standard strlen function.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Strlen (char *str)
{
    static int iCnt = 0;

    if (str[iCnt] != '\0')
    {
        iCnt++;
        Strlen(str);
    }
    return iCnt;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : \n");
    scanf("%s",arr);

    iRet = Strlen(arr);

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
//      Hello       5
//      Marvellous  10
//      C           1
//      OpenAI      6
//      a           1
//////////////////////////////////////////////////////////////////////////////////