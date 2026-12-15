#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Small
//          Input         : Character pointer (string)
//          Output        : Returns the count of lowercase alphabets
//          Description   : It is used to count the number of lowercase
//                          alphabets in the given string recursively.
//          Date          : 15/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        *str++;
        Small(str);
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
    scanf("%s",&arr);

    iRet = Small(arr);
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
//      Hello       4
//      Marvellous  9
//      ABC         0
//      CProgramming 9
//      a1B2c3       2
//////////////////////////////////////////////////////////////////////////////////