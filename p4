#include <stdio.h>
#include <stdlib.h>

struct node {
    char usn[20],name[30],branch[20],phone[15];
    int sem;
    struct node *next;
};

struct node *head=NULL;

void create() {
    struct node *n;
    int count;
    printf("Enter number of students: ");
    scanf("%d",&count);

    for(int i=0;i<count;i++) {
        n=malloc(sizeof(struct node));
        printf("Enter USN Name Branch Sem Phone: ");
        scanf("%s %s %s %d %s",n->usn,n->name,n->branch,&n->sem,n->phone);
        n->next=head;
        head=n;
    }
}

void display() {
    struct node *t=head;
    int count=0;

    while(t!=NULL) {
        printf("%s %s %s %d %s\n",t->usn,t->name,t->branch,t->sem,t->phone);
        count++;
        t=t->next;
    }
    printf("Total nodes: %d\n",count);
}

void insertEnd() {
    struct node *n=malloc(sizeof(struct node)),*t=head;
    printf("Enter USN Name Branch Sem Phone: ");
    scanf("%s %s %s %d %s",n->usn,n->name,n->branch,&n->sem,n->phone);
    n->next=NULL;

    if(head==NULL) {
        head=n;
        return;
    }
    while(t->next!=NULL)
        t=t->next;
    t->next=n;
}

void deleteEnd() {
    struct node *t=head,*p;

    if(head==NULL) {
        printf("List is empty\n");
        return;
    }
    if(head->next==NULL) {
        head=NULL;
        free(t);
        return;
    }
    while(t->next!=NULL) {
        p=t;
        t=t->next;
    }
    p->next=NULL;
    free(t);
}

void deleteFront() {
    struct node *t=head;
    if(head==NULL)
        printf("List is empty\n");
    else {
        head=head->next;
        free(t);
    }
}

int main() {
    int ch;
    while(1) {
        printf("\n1.Create 2.Display 3.Insert End 4.Delete End 5.Delete Front 6.Exit\n");
        scanf("%d",&ch);
        switch(ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: insertEnd(); break;
            case 4: deleteEnd(); break;
            case 5: deleteFront(); break;
            case 6: return 0;
        }
    }
}
