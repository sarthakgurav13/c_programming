#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }


}
void InsertLast(PPNODE first, int iNo)
{
     PNODE newn = NULL;
     PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;

    }
}

void DeleteFirst(PPNODE first )
{
    PNODE Temp = NULL;

    if(*first == NULL)         // if ll is empty
    {
        return;
    }
    else if((*first)->next == NULL)       //if ll contains one node 
    {
        free(*first);
        *first = NULL;
    }
    else                //if ll contains more than one node 
    {
        Temp = *first;
        *first = (*first)->next;
        free(Temp);
    }

}

void DeleteLast(PPNODE first )
{
    PNODE Temp = NULL;

    if(*first == NULL)         // if ll is empty
    {
        return;
    }
    else if((*first)->next == NULL)       //if ll contains one node 
    {
        free(*first);
        *first = NULL;
    }
    else                //if ll contains more than one node 
    {
        Temp = *first;

        while(Temp->next->next != NULL)
        {
            Temp = Temp->next;
            
        }
        free(Temp->next);
        Temp->next = NULL;
    }
}

void Display(PNODE first)
{
    printf("Elements of the linklist are : \n");

    while(first != NULL)
    {

        printf(" | %d | -> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int FirstOccurance(PNODE first,int No)
{
    int iOccur = 1;
    

    while(first != NULL)
    {
        if(No==first->data)
        {
            break;  
        }

        if(first->next == NULL)
        {
            printf("Number not found\n");
            return 0;
        }
        first = first->next;
        iOccur++;
    }
    
    return iOccur;
}

int Count(PNODE first)
{
    int iCount = 0;

     while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE First , int iNo , int iPos)
{   
    int iSize = 0 , i  = 0;
    PNODE Temp = NULL;
    PNODE newn = NULL;
    iSize  = Count(*First);

    if((iPos < 1) || (iPos > (iSize+1)))
    {
        printf("Invalid Position \n");
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(First, iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(First ,iNo);
    }
    else
    {
        Temp = *First;

        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;

        for(i = 1;i<iPos-1;i++)
        {
            Temp = Temp->next;
        }
        newn->next = Temp->next;
        Temp->next = newn;

    }

}

void DeleteAtPos(PPNODE First ,  int iPos)
{
    int iSize = 0 , i  = 0;
    PNODE Temp = NULL;
    PNODE Target = NULL;
   
    iSize  = Count(*First);

    if((iPos < 1) || (iPos > (iSize)))
    {
        printf("Invalid Position \n");
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst(First);
    }
    else if(iPos == iSize)
    {
        DeleteLast(First);
    }
    else
    {
        Temp = *First;

        for(i = 1;i<iPos-1;i++)
        {
            Temp = Temp->next;
        }

        Target = Temp->next;
        Temp->next = Temp->next->next;      //Temp->next = Target->next;
        free(Target);

    }
}

int main()
{
    PNODE head = NULL;
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number want to find ");
    scanf("%d",&iValue);

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
    


   
    Display(head);

    iRet = FirstOccurance(head,iValue);
    printf("First Occurance in the linklist is : %d\n",iRet);


    
    return EXIT_SUCCESS;
}