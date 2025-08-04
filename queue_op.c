#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define N 100

int qu[N];
int front= -1, rear = -1;

void qinsert(){
    int x;
    printf("enter a value for insert into queue : ");
    scanf("%d",&x);
    if(rear== N -1){
        printf("queue is over flow");
    }else if(front== -1 && rear== -1){
        front=rear=0;
        qu[rear]=x;
        printf("%d value is insert",x);
        
    }else{
        rear++;
        qu[rear]=x;
        printf("%d value is insert",x);
    }
}

void qdelte(){
    if(front== -1 && rear== -1){
        printf("queue is empty");
    }else if(front==rear){
        printf("deleted value is : %d\n",qu[front]);
        front=rear=-1;
    }else{
        printf("deleted value is : %d\n",qu[front]);
        front++;

    }
}

void display(){
    if(front == -1 && rear==-1){
        printf("queue is empty\n");
    }else{
        printf("queue element is : ");
        for(int i=front;i<=rear;i++){
            printf("%d\n",qu[i]);
        }
        printf("\n");
    }
}

void peek(){
    if(front==-1 && rear== -1){
        printf("queue is empty \n");
    }else{
        printf("front value is :%d\n",qu[front]);
    }
}
int main(){

    int ch;
    
    do{

    printf("\n---index Menu ---\n");
    printf("1 for insert data \n");
    printf("2 for delete the data \n");
    printf("3 for display the data\n");
    printf("4 for the peek the val\n");
    printf("enter your choise :");
    scanf("%d",&ch);

    switch (ch){
    case 1: qinsert();
    break;
    case 2: qdelte();
    break;
    case 3: display();
    break;
    case 4: peek();
    break;
    default:printf("\nplease enter a right choise !!");
        break;
    }
}while (ch !=0);

    return 0;
}