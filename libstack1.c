#include <stdio.h>
#include <stdlib.h>
struct node{
        int data;
        struct node* next;
};
static struct node* top=NULL;
int push(int data){
        struct node*temp=(struct node*)malloc(sizeof(struct node));
        if(temp==NULL)return 0;
        temp->data=data;
        temp->next=NULL;
        if(top==NULL){
        top=temp;
        }else{
                temp->next=top;
                top=temp;
        }
        return data;
}
int pop(){
        if(top==NULL){
                 printf("no elements pushed\n");
                return -1;
        }struct node*temp=top;
        top=top->next;
        temp->next=NULL;
        int x=temp->data;
        free(temp);
        return x;
}
