#include <stdio.h>
#include <stdlib.h>

struct Student
{
    char usn[20], name[30];
    int sem;
    struct Student *next;
};

struct Student *head = NULL;

struct Student* create()
{
    struct Student *p;

    p = malloc(sizeof(struct Student));

    printf("Enter USN: ");
    scanf("%s", p->usn);

    printf("Enter Name: ");
    scanf("%s", p->name);

    printf("Enter Semester: ");
    scanf("%d", &p->sem);

    p->next = NULL;

    return p;
}

void createList()
{
    int n, i;
    struct Student *p;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        p = create();
        p->next = head;
        head = p;
    }
}

void display()
{
    struct Student *p = head;
    int count = 0;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(p != NULL)
    {
        printf("\nUSN: %s", p->usn);
        printf("\nName: %s", p->name);
        printf("\nSemester: %d\n", p->sem);

        count++;
        p = p->next;
    }

    printf("\nTotal nodes = %d\n", count);
}

void insertEnd()
{
    struct Student *p = create();
    struct Student *temp = head;

    if(head == NULL)
        head = p;
    else
    {
        while(temp->next != NULL)
            temp = temp->next;

        temp->next = p;
    }
}

void deleteEnd()
{
    struct Student *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if(head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    while(temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;
}

void insertFront()
{
    struct Student *p = create();

    p->next = head;
    head = p;
}

void deleteFront()
{
    struct Student *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);
}

int main()
{
    int ch;

    while(1)
    {
        printf("\n1.Create\n2.Display\n");
        printf("3.Insert End\n4.Delete End\n");
        printf("5.Insert Front\n6.Delete Front\n7.Exit\n");

        scanf("%d", &ch);

        switch(ch)
        {
            case 1: createList(); break;
            case 2: display(); break;
            case 3: insertEnd(); break;
            case 4: deleteEnd(); break;
            case 5: insertFront(); break;
            case 6: deleteFront(); break;
            case 7: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
