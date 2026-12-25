#include <stdio.h>
#include <ctype.h>

char s[50];
int top=-1;

void push(char x) {
    s[++top]=x;
}

char pop() {
    return s[top--];
}

int priority(char x) {
    if(x=='+' || x=='-')
        return 1;
    if(x=='*' || x=='/')
        return 2;
    return 0;
}

int main() {
    char in[50],x;
    int i;

    printf("Enter infix expression: ");
    scanf("%s",in);

    for(i=0;in[i]!='\0';i++) {
        x=in[i];

        if(isalnum(x))
            printf("%c",x);
        else if(x=='(')
            push(x);
        else if(x==')') {
            while(top!=-1 && s[top]!='(')
                printf("%c",pop());
            pop();
        }
        else {
            while(top!=-1 && priority(s[top])>=priority(x))
                printf("%c",pop());
            push(x);
        }
    }

    while(top!=-1)
        printf("%c",pop());

    return 0;
}
