#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;

void create(int n)
{
    struct node *newnode, *temp;
    if (n <= 0)
    {
        printf("Invalid number of elements.\n");
        return;
    }
    else
    {
        for(int i=0; i<n; i++)
        {
            newnode = (struct node*)malloc(sizeof(struct node));
            printf("Enter data for node %d: ", i + 1);
            scanf("%d", &newnode -> data);
            newnode -> next = NULL;
            if(head == NULL)
            {
                head = newnode;
                temp = head;
            }
            else
            {
                temp -> next = newnode;
                temp = newnode;
            }
        }
    }
    
}
void display()
{
    struct node *temp;
    temp = head;
    printf("The linked list is: \n");
    while(temp != NULL)
    {
        printf("%d -> ", temp -> data );
        temp = temp -> next;
    }
    printf("NULL\n");

}
void delete(int t)
{
    struct node *temp, *prev;
    temp = head;
    if (t<=0)
    {
        printf("Invalid position.\n");
        return;
    }
    if (t==1)
    {
        head = temp -> next;
        free(temp);
        return;
    }
    
    for(int  i=1; i<t && temp !=NULL; i++)
    {
        prev = temp;
        temp = temp -> next;
    }
    if (temp == NULL)
    {
        printf("Position exceeds the length of the list.\n");
        return;
    }
    prev -> next = temp ->next;
    free (temp);
}



int main()
{
    int n;
    int t;
    int choice;
    do
    {

        printf("Operation for the  singley linked list: \n");
        printf("1. Create\n");
        printf("2. Display\n");
        printf("3. Delete\n");
        printf("4. Exit\n");
        
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
            printf("Enter the number of element: ");
            scanf("%d", &n);
            create(n);
            break;

            case 2:
            display();
            break;

            case 3:
            printf("Enter the position to be deleted: ");
            scanf("%d", &t);
            delete(t);
            break;

            case 4:
            printf("Exiting the program.\n");
            break;

            default:
            printf("Invalid choice. Please try again.\n");

        }
    }while(choice != 4);

    return 0;
}

