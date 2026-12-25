#include <stdio.h>
#define MAX 5

int q[MAX],front=-1,rear=-1;

void insert() {
    int x;

    if((rear+1)%MAX==front)
        printf("Queue Overflow\n");
    else {
        printf("Enter element: ");
        scanf("%d",&x);

        if(front==-1)
            front=0;

        rear=(rear+1)%MAX;
        q[rear]=x;
    }
}

void delete() {
    if(front==-1)
        printf("Queue Underflow\n");
    else {
        printf("Deleted: %d\n",q[front]);

        if(front==rear)
            front=rear=-1;
        else
            front=(front+1)%MAX;
    }
}

void display() {
    int i;

    if(front==-1) {
        printf("Queue is empty\n");
        return;
    }

    i=front;
    while(1) {
        printf("%d ",q[i]);
        if(i==rear)
            break;
        i=(i+1)%MAX;
    }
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
        }
    }
}
