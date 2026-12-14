/* Implementation of simple and circular queue using an array. */

#include<stdio.h>
#define MAX 4

int queue[MAX];
int front=-1, rear=-1;

void enque(int value){
    if(rear==MAX-1){
        printf("Queue is fulled!\n");
    }
    else if(rear==-1 && front==-1){
        front=rear=0;
        queue[rear]=value;
        printf("Enqueued %d\n",value);
    }
    else{
        rear++;
        queue[rear]=value;
        printf("Enqueue %d\n",value);
    }
}

int dequeue(){
    int val;

    if(front==-1 && rear==-1){
        printf("Queue is empty.\n");
        return -1;
    }
    else if(front==rear){
        val=queue[front];
        front=rear=-1;
        printf("Dequeue %d\n",val);
    }
    else{
        val=queue[front];
        front++;
        printf("Dequeue %d\n",val);
    }

    return val;
}

int main(){
    enque(1);
    enque(2);
    enque(3);
    enque(4);

    dequeue();
    dequeue();

    return 0;
}