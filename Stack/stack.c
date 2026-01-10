#include<stdio.h>
#define MAX 5
//Global stack variable 
int stack[MAX];
int top=-1;
void push(int value);
int pop();
int isFull();
int isEmpty();
int peek();
int display();
int i;
int main()
{
 int choice,value;
 while (1)
 {
    printf("\n===stack menu====\n");
    printf("1.Push\n");
    printf("2.Pop\n");
    printf("3.Exit\n");
    printf("4.Peek\n");
    printf("5.Display\n");
    printf("6.isEmpty\n");
    printf("7.isFull\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        printf("Enter value of push:");
        scanf("%d",&value);
        push(value);
        break;
        case 2:
        value=pop();
        if(value !=-1)
        {
            printf("Popped value:%d\n",value);

        }
        break;
        case 3:
        printf("Exiting the progrem....\n");
        return 0;
        break;
        case 4:
        value=peek();
        if(value !=-1)
        {
            printf("Top elements:%d\n",value);
        }
        break;
        case 5:
        display();
        break;
        case 6:
        isEmpty()?printf("stack is empty.\n"):printf("stack is not empty.\n");
        break;
        case 7:
        isFull()?printf("stack is full.\n"):printf("stack is not full.\n");
        break;
        default:
        printf("Invalid Choice!!!Try Again....\n");
        break;
    }
 }
    
}
int isFull()
{
    return(top==MAX-1);
}
int isEmpty()
{
    return(top==-1);
}
void push(int value)
{
    if(isFull())
    {
        printf("stack overflow.cannot Push %d\n",value);
    
    }
    stack[++top]=value;
    printf("%d is pushed onto the stack.\n",value);
}
int pop()
{
    if(isEmpty())
    {
        printf("stack underflow.Noting to pop.\n");
        return -1;

    }
    return stack[top--];
}
int peek()
{
    if(isEmpty())
    {
        printf("stack underflow.Nothing to peek.\n");
        return -1;
       
    }
     return stack[top];
}
int display()
{
    if(isEmpty())
    {
        printf("stack underflow.Nothing to display.\n");
        return -1;
    
    }
    printf("stack Elements are:\n");
	for( i=top;i>=0;i--)
    {
        printf("%d",stack[i]);

    }
    printf("\n");
}

