#include <stdio.h>
#define MAXSIZE 1000
typedef int ElemType;

typedef struct {
    ElemType data[MAXSIZE];
    int front;
    int rear;
} MyCircularQueue;

void initMyCircularQueue(MyCircularQueue* Q) {
    Q->front = 0;
    Q->rear = 0;
}

int isEmpty(MyCircularQueue* Q) {
    return Q->front == Q->rear;
}

int isFull(MyCircularQueue* Q) {
    return (Q->rear + 1) % MAXSIZE == Q->front;
}

int enQueue(MyCircularQueue* Q, ElemType e) {
    if (isFull(Q)) return 0;
    Q->data[Q->rear] = e;
    Q->rear = (Q->rear + 1) % MAXSIZE;
    return 1;
}

int deQueue(MyCircularQueue* Q, ElemType* e) {
    if (isEmpty(Q)) return 0;
    *e = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE;
    return 1;
}

int getHead(MyCircularQueue* Q, ElemType* e) {
    if (isEmpty(Q)) return 0;
    *e = Q->data[Q->front];
    return 1;
}

int main(void) {
    MyCircularQueue q;
    ElemType e;
    initMyCircularQueue(&q);
    enQueue(&q, 10);
    enQueue(&q, 20);
    enQueue(&q, 30);
    enQueue(&q, 40);
    enQueue(&q, 50);
    deQueue(&q, &e);
    deQueue(&q, &e); printf("%d\n", e);
    deQueue(&q, &e); printf("%d\n", e);
    if (getHead(&q, &e)) printf("%d\n", e);
    getchar();

    return 0;
}
