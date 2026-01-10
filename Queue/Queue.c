#include<stdio.h>
#define N 5
struct Queue {
    int capacity;
    int size;
    int arr[N];
};
int isEmpty(struct Queue *q) {
     return(q->size==0);
}
int isFull(struct Queue *q) {
    return(q->size==q->capacity);
}
void enqueue(struct Queue *q,int x) {
    if(isFull(q)) {
        printf("Queue is FULL\n");
        return;
    }
    q->arr[q->size]=x;
    q->size++;
}
void dequeue(struct Queue *q) {
    if(isEmpty(q)) {
        printf("Queue is Empty\n");
        return;
    }
    for(int i=0;i<q->size-1;i++) {
        q->arr[i]=q->arr[i+1];
    }
    q->size--;
}
int getFront(struct Queue *q) {
    if(isEmpty(q)) {
        return -1;
    }
    return q->arr[0];
}
int getRear(struct Queue *q) {
    if(isEmpty(q)) {
        return -1;
    }
    return q->arr[q->size-1];
}
int main() {
    struct Queue q;
    q.capacity=N;
    q.size=0;
    enqueue(&q,10);
    enqueue(&q,20);
    enqueue(&q,30);
    enqueue(&q,40);
    printf("Front:%d\n",getFront(&q));
    dequeue(&q);
    printf("Front:%d\n",getFront(&q));
    printf("Rear:%d\n",getRear(&q));
    enqueue(&q,40);
    return 0;

}
