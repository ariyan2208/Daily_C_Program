#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* insert(struct node* root,int val){
    if(root==NULL){
        struct node*newnode=(struct node*)malloc(sizeof(struct node));
        newnode->data=val;
        newnode->left=NULL;
        newnode->right=NULL;
        return newnode;
    }
    if(val<root->data){
        root->left=insert(root->left,val);
    }
    else{
        root->right=insert(root->right,val);
    }
return root;
}

void postorder(struct node* root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}
void even(struct node* root){
    if(root!=NULL){
        if(root->data%2==0){
            printf("\n%d ",root->data);
        }
        even(root->left);
        even(root->right);
    }
}
int max(struct node* root){
    if(root!=NULL){
    while(root->right!=NULL){
        root=root->right;
    }
    }
    return root->data;
}

int main(){
struct node* root=NULL;
root=insert(root,50);
root=insert(root,40);
root=insert(root,60);
root=insert(root,45);
root=insert(root,69);

printf("PostOrder: ");
postorder(root);

even(root);
printf("\nMaximum=%d ",max(root));

return 0;
}
