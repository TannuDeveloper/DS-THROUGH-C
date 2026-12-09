#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int info;
    struct node *link;
};
struct node *create_node(int);
struct node *create_link_list(struct node *);
int count_Occurrences(struct node *);
void display(struct node *);
int main()
{
       struct node *start=NULL;
    int choice,count=0;
    while(1)
    {
        printf("Enter 1:create Linked List\n");
        printf("Enter 2:Count Occurrences\n");
        printf("Enter 3:display all value\n");
        printf("Enter 10:exit for loop\n");
        printf("Enter your choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:start=create_link_list(start);
                    break;
             case 2:count=count_Occurrences(start);
                    printf("Total occurrences = %d\n",count);
                    break;
            case 3:display(start);
                    break;
            case 10:exit(1);
            default:printf("Invalid choice\n");
        }
    }
    return 0;
}

// Create Node
struct node *create_node(int value)
{
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->info=value;
    temp->link=NULL;
    return temp;
}

// Create Linked List
struct node *create_link_list(struct node *start)
{
    struct node *newnode,*p;
    int value,n;
    // Enter number of nodes
    printf("Enter number of nodes\n");
    scanf("%d",&n);
    // Create nodes one by one
    for(int i=1;i<=n;i++)
    {
        // Check if Linked List is empty
        if(start==NULL)
        {
            printf("Enter value\n");
            scanf("%d",&value);
            newnode=create_node(value);
            printf("Node is created\n");
            start=newnode;
        }
        else{
            p=start;
            // Move to the next node
            while(p->link!=NULL)
            {
                p=p->link;
            }
            // Input value
            printf("Enter value\n");
            scanf("%d",&value);
            // Calling Create_node function
            newnode=create_node(value);
            printf("Node is created\n");
            // Current new node at the end
            p->link=newnode;
        }
    }
    // Return update start
    return start;
}


int count_Occurrences(struct node *start)
{
    int count=0,value;
    // start from first node
    struct node *p=start;
    // Enter count value
    printf("Enter value to count\n");
    scanf("%d",&value);
    // Check if the Linked List is empty
     if(start==NULL)
     {
        printf("List is empty\n");
        return;
     }
     // Traverse the linked list
     while(p!=NULL)
     {
        // Check if current node matches the value
        if(p->info==value)
        {
            count++;
        }
        // Move to next node
        p=p->link;
     }
    //  Return Total occurrences
     return count;
}
// Display Linked List
void display(struct node *start)
{
    struct node *p;
    // Check if Linked List is empty
    if(start==NULL)
    {
        printf("List is empty\n");
        return;
    }
    // Store first node address
    p=start;
    // Traverse and print all nodes
    while(p!=NULL)
    {
        printf("%d\t",p->info);
        // ove to next node
        p=p->link;
    }
}