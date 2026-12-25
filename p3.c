#include <stdio.h>
#define MAX 5

int q[MAX],front=-1,rear=-1;

void insert() {
    int x;
    if(rear==MAX-1)
        printf("Queue Overflow\n");
    else {
        printf("Enter element: ");
        scanf("%d",&x);
        if(front==-1)
            front=0;
        q[++rear]=x;
    }
}

void delete() {
    if(front==-1 || front>rear)
        printf("Queue Underflow\n");
    else
        printf("Deleted: %d\n",q[front++]);
}

void display() {
    if(front==-1 || front>rear)
        printf("Queue is empty\n");
    else
        for(int i=front;i<=rear;i++)
            printf("%d ",q[i]);
}

int main() {
    int ch;
    while(1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\n");
        scanf("%d",&ch);
        switch(ch) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
