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


int main()
{
    int n;
    printf("Enter the number of element: ");
    scanf("%d", &n);
    create(n);
    display();
    return 0;
}

