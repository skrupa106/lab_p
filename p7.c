#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* create(int x)
{
    struct node *p;

    p = malloc(sizeof(struct node));

    p->data = x;
    p->left = NULL;
    p->right = NULL;

    return p;
}

int total(struct node *root)
{
    if(root == NULL)
        return 0;

    return 1 + total(root->left)
             + total(root->right);
}

int leaf(struct node *root)
{
    if(root == NULL)
        return 0;

    if(root->left == NULL &&
       root->right == NULL)
        return 1;

    return leaf(root->left)
         + leaf(root->right);
}

int nonleaf(struct node *root)
{
    if(root == NULL)
        return 0;

    if(root->left == NULL &&
       root->right == NULL)
        return 0;

    return 1 + nonleaf(root->left)
             + nonleaf(root->right);
}

int main()
{
    struct node *root;

    root = create(10);

    root->left = create(20);
    root->right = create(30);

    root->left->left = create(40);
    root->left->right = create(50);

    root->right->left = create(60);
    root->right->right = create(70);

    printf("Total Nodes = %d\n", total(root));

    printf("Leaf Nodes = %d\n", leaf(root));

    printf("Non-Leaf Nodes = %d\n", nonleaf(root));

    return 0;
}
