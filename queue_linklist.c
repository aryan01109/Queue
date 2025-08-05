#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
    
};
struct node*front=0;
struct node*rear=0;

void equeue(){
    struct node*newnode;
    int x;
    printf("enter the value for the push to linkedlist : ");
    scanf("%d",&x);
    newnode = (struct node*)malloc(sizeof(struct node));
    (*newnode).data=x;
    (*newnode).next=0;

    if(front==0 && rear==0){
        front=rear=newnode;
    }else{
        (*rear).next=newnode;
        rear=newnode;
    }
    printf("inser value is %d",x);
}

void display(){
    struct node* temp;
    if(front==0 && rear==0){
        printf("queue is empty !!");
    }else{
        temp=front;
        while(front !=0){
            printf("%d\t",(*temp).data);
            temp=(*temp).next;
        }
    }

}

void delete (){
    struct node* temp;
    int x;
    printf("enter the value for delete in linkedlist : ");
    scanf("%d",&x);
    if(front==0 && rear==0){
    printf("queue is empty !!");    
    }else{
       temp=front;
       printf("%d",(*front).data);
       front=(*front).next;
       free(temp);

    }
}
int main (){
    int ch;

    do {

    printf("\n---index Menu---\n");
    printf("1 for inset data\n");
    printf("2 for display \n");
    printf("3 for delete value \n");
    printf("4 for the peek \n");
    printf("enter your choise : ");
    scanf("%d",&ch);

    switch(ch){
        case 1: equeue();
        break;
        case 2: display();
        break;
        case 3: delete();
        break;
        default : printf("youe choise is not valid plese enter the valide choise !!!");
    }

    }while (ch != NULL);


    return 0;
}
