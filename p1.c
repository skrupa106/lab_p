#include <stdio.h>

struct Day
{
    char name[20];
    int date;
    char activity[100];
};

int main()
{
    struct Day cal[7];
    int i;

    for(i = 0; i < 7; i++)
    {
        printf("Enter day name: ");
        scanf("%s", cal[i].name);

        printf("Enter date: ");
        scanf("%d", &cal[i].date);

        printf("Enter activity: ");
        scanf(" %[^\n]", cal[i].activity);
    }

    printf("\nDAY\tDATE\tACTIVITY\n");

    for(i = 0; i < 7; i++)
    {
        printf("%s\t%d\t%s\n",
        cal[i].name, cal[i].date,
        cal[i].activity);
    }

    return 0;
}
