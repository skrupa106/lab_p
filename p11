#include <stdio.h>
#include <stdlib.h>

struct node {
    char ssn[20],name[30],dept[20],desig[20],phone[15];
    float salary;
    struct node *prev,*next;
};

struct node *head=NULL,*tail=NULL;

struct node *create() {
    struct node *n=malloc(sizeof(struct node));

    printf("Enter SSN Name Dept Designation Salary Phone:\n");
    scanf("%s %s %s %s %f %s",n->ssn,n->name,n->dept,n->desig,&n->salary,n->phone);

    n->prev=n->next=NULL;
    return n;
}

void insertFront() {
    struct node *n=create();

    if(head==NULL)
        head=tail=n;
    else {
        n->next=head;
        head->prev=n;
        head=n;
    }
}

void insertEnd() {
    struct node *n=create();

    if(head==NULL)
        head=tail=n;
    else {
        tail->next=n;
        n->prev=tail;
        tail=n;
    }
}

void deleteFront() {
    struct node *t=head;

    if(head==NULL)
        printf("List is empty\n");
    else {
        head=head->next;
        if(head==NULL)
            tail=NULL;
        else
            head->prev=NULL;
        free(t);
    }
}

void deleteEnd() {
    struct node *t=tail;

    if(tail==NULL)
        printf("List is empty\n");
    else {
        tail=tail->prev;
        if(tail==NULL)
            head=NULL;
        else
            tail->next=NULL;
        free(t);
    }
}

void display() {
    struct node *t=head;
    int count=0;

    while(t!=NULL) {
        printf("%s %s %s %s %.2f %s\n",
        t->ssn,t->name,t->dept,t->desig,t->salary,t->phone);
        count++;
        t=t->next;
    }

    printf("Total employees = %d\n",count);
}

int main() {
    int ch;

    while(1) {
        printf("\n1.Insert Front 2.Insert End 3.Delete Front 4.Delete End 5.Display 6.Exit\n");
        scanf("%d",&ch);

        switch(ch) {
            case 1: insertFront(); break;
            case 2: insertEnd(); break;
            case 3: deleteFront(); break;
            case 4: deleteEnd(); break;
            case 5: display(); break;
            case 6: return 0;
        }
    }
}
