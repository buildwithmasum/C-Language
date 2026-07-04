#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *left , *right;
};

struct node * createnode (int data)
{
    struct node * node = (struct node*)malloc(sizeof(struct node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

struct node * insert (struct node * root , int data)
{
    if(root == NULL)
    {
        struct node * p = createnode(data);
        return p;
    }
    // if (root->data == data)
    // {
    //     printf("Duplication not allowed.\n");
    //     return root;
    // }
    if (root->data > data)
    {
        root->left = insert(root->left,data);
    }
    else{
        root->right = insert(root->right , data);
    }
    return root;
}

void inorder(struct node * root)
{
    if (root!=NULL)
    {
        inorder(root->left);
        printf("%d \t",root->data);
        inorder(root->right);
    }
}

int main ()
{
    // struct node * root = createnode(45);
    // struct node * p2 = createnode(33);
    // struct node * p3 = createnode(99);
    // struct node * p4 = createnode(12);
    // struct node * p5 = createnode(18);

    // root->left = p2;
    // root->right = p3;
    // p2->left = p4;
    // p4->right = p5;
    struct node* root=NULL;
     root = insert(root,45);
     root =insert(root,33);
     root = insert(root,99);
     root = insert(root,12);

    inorder(root);

    return 0;
}
