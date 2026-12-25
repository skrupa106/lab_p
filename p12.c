#include <stdio.h>
#define MAX 5

struct employee {
    int id,age;
    char name[25];
} e[MAX];

int main() {
    int ch,id,index,i;

    while(1) {
        printf("\n1.Insert 2.Search 3.Exit\n");
        scanf("%d",&ch);

        if(ch==1) {
            printf("Enter ID: ");
            scanf("%d",&id);

            index=id%MAX;

            for(i=0;i<MAX;i++) {
                int j=(index+i)%MAX;

                if(e[j].id==0) {
                    e[j].id=id;
                    printf("Enter name and age: ");
                    scanf("%s %d",e[j].name,&e[j].age);
                    printf("Inserted at %d\n",j);
                    break;
                }
            }

            if(i==MAX)
                printf("Hash table is full\n");
        }
        else if(ch==2) {
            printf("Enter ID: ");
            scanf("%d",&id);

            index=id%MAX;

            for(i=0;i<MAX;i++) {
                int j=(index+i)%MAX;

                if(e[j].id==id) {
                    printf("%d %s %d\n",e[j].id,e[j].name,e[j].age);
                    break;
                }

                if(e[j].id==0)
                    break;
            }

            if(i==MAX || e[(index+i)%MAX].id!=id)
                printf("Record not found\n");
        }
        else
            return 0;
    }
}
