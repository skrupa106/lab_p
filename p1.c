#include <stdio.h>
#include <stdlib.h>

struct Day {
    char *name;
    int date;
    char *activity;
} c[7];

void create() {
    for(int i=0;i<7;i++) {
        c[i].name=malloc(20);
        c[i].activity=malloc(100);
    }
}

void read() 
{
    for(int i=0;i<7;i++) {
        printf("Enter day: ");
        scanf("%s",c[i].name);
        printf("Enter date: ");
        scanf("%d",&c[i].date);
        printf("Enter activity: ");
        scanf(" %[^\n]",c[i].activity);
    }
}

void display() {
    for(int i=0;i<7;i++)
        printf("%s %d %s\n",c[i].name,c[i].date,c[i].activity);
}

int main() {
    create();
    read();
    display();
    return 0;
}
