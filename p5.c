#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left,*right;
};

struct node *insert(struct node *root,int x) {
    if(root==NULL) {
        root=malloc(sizeof(struct node));
        root->data=x;
        root->left=root->right=NULL;
    }
    else if(x<root->data)
        root->left=insert(root->left,x);
    else if(x>root->data)
        root->right=insert(root->right,x);
    return root;
}

void inorder(struct node *r) {
    if(r!=NULL) {
        inorder(r->left);
        printf("%d ",r->data);
        inorder(r->right);
    }
}

void preorder(struct node *r) {
    if(r!=NULL) {
        printf("%d ",r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

void postorder(struct node *r) {
    if(r!=NULL) {
        postorder(r->left);
        postorder(r->right);
        printf("%d ",r->data);
    }
}

int search(struct node *r,int x) {
    if(r==NULL)
        return 0;
    if(r->data==x)
        return 1;
    if(x<r->data)
        return search(r->left,x);
    return search(r->right,x);
}

int main() {
    struct node *root=NULL;
    int n,x,ch;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++) {
        scanf("%d",&x);
        root=insert(root,x);
    }

    while(1) {
        printf("\n1.Inorder 2.Preorder 3.Postorder 4.Search 5.Exit\n");
        scanf("%d",&ch);

        switch(ch) {
            case 1: inorder(root); break;
            case 2: preorder(root); break;
            case 3: postorder(root); break;
            case 4:
                printf("Enter element: ");
                scanf("%d",&x);
                if(search(root,x))
                    printf("Found\n");
                else
                    printf("Not Found\n");
                break;
            case 5: return 0;
        }
    }
}
