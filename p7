#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left,*right;
};

struct node *create() {
    int x;
    struct node *n;

    printf("Enter data (-1 for no node): ");
    scanf("%d",&x);

    if(x==-1)
        return NULL;

    n=malloc(sizeof(struct node));
    n->data=x;

    printf("Left of %d\n",x);
    n->left=create();

    printf("Right of %d\n",x);
    n->right=create();

    return n;
}

int total(struct node *r) {
    if(r==NULL)
        return 0;
    return 1+total(r->left)+total(r->right);
}

int leaf(struct node *r) {
    if(r==NULL)
        return 0;
    if(r->left==NULL && r->right==NULL)
        return 1;
    return leaf(r->left)+leaf(r->right);
}

int nonleaf(struct node *r) {
    if(r==NULL || (r->left==NULL && r->right==NULL))
        return 0;
    return 1+nonleaf(r->left)+nonleaf(r->right);
}

int main() {
    struct node *root=create();

    printf("Leaf nodes = %d\n",leaf(root));
    printf("Non-leaf nodes = %d\n",nonleaf(root));
    printf("Total nodes = %d\n",total(root));

    return 0;
}
