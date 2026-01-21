#include<stdio.h>
#include<malloc.h>
struct root
{
    int data;
    struct root *left;
    struct root *right;
}*root;

struct root *create_node(){
 struct root *newnode;
 newnode=(struct root *)malloc(sizeof(struct root));
 newnode->left=newnode->right=NULL;
 return newnode;
}

void insert(){
    struct root *newnode;
    newnode=create_node();
    if (root==NULL)
    {
        root=newnode;
        return;
    }
    if (root)
    {
        
    }
    
    
}
