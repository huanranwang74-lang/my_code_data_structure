




#include <stdio.h>
#define MAXSIZE 100
typedef int ElemType;
typedef struct 
{
   ElemType data[MAXSIZE];
   int front;
   int rear;

}Queue;
void InitQueue(Queue *q){
    q->front=0;
    q->rear=0;
}
ElemType isEmpty(Queue *q){
if(q->front==q->rear) {
   printf("空的\n");
   return 0;
}
else{
    return 1;
}
}
/* 当队尾满了的队头还有多余位置时，调整队列 */
int queueFull(Queue *q){
if(q->front>0){
int step=q->front;
int i;
for( i=q->front;i<q->rear;i++){
    q->data[i-step]=q->data[i];}
    q->front=0;
    q->rear=q->rear-step;
   

 return 1;


}
else{
    printf("真的满了\n");
		return 0;
}
}





/* 入队 */
ElemType enQueue(Queue *q,ElemType e){
    if(q->rear==MAXSIZE){
        if(queueFull(q)==0){
            return 0;                 /* 腾不出位置，真满。提示信息交给 queueFull 打，别重复 */
        }
    }
    q->data[q->rear]=e;               /* 关键：移出 else，任何情况都要落到这里 */
    q->rear++;
    return 1;
}


/* 出队 */
ElemType deQueue(Queue *q,ElemType *e){
if(q->front==q->rear){
    printf("空的\n");
		return 0;
}
else{
    *e=q->data[q->front];
    q->front++;
return 1;
}
}
 int getHead(Queue *q,ElemType *e){
    if(q->front==q->rear){
        printf("空的\n");
		return 0;
    }
    else{
        *e=q->data[q->front];
        return 1;
    }
 }
 int main(){
    Queue q;
    ElemType e;
    InitQueue(&q);
    enQueue(&q, 10);
    enQueue(&q, 20);
    enQueue(&q, 30);
    enQueue(&q, 40);
    enQueue(&q, 50);

    deQueue(&q, &e);
    printf("%d\n", e);

    deQueue(&q, &e);
    printf("%d\n", e);

    getHead(&q, &e);
    printf("%d\n", e);

    return 0;
}
