/* 链队列与普通队列的核心差异在于数据怎么放：一个放在一块连续的数组里，靠两个下标定位
另一个放在一堆分散的结点里，靠两个指针串起来。 */
#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;
/* 链队列是链表和队列的结合体，故在结构体定义中，首先要
typedef队列中的节点，再定义队列 */


typedef struct QueueNode
{
	ElemType data;
	struct QueueNode *next;
}QueueNode;

typedef struct 
{
	QueueNode *front;
	QueueNode *rear;
}Queue;
/* 为什么要先定义链队列的节点 */
//初始化
Queue* initQueue()
{
	Queue *q = (Queue*)malloc(sizeof(Queue));
	QueueNode *node = (QueueNode*)malloc(sizeof(QueueNode));
	node->data = 0;
	node->next = NULL;
	q->front = node;
	q->rear = node;
	return q;
}

//判断队列是否为空为空
int isEmpty(Queue *q)
{
	if (q->front == q->rear)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

//入队
void equeue(Queue *q, ElemType e)
{
	QueueNode *node = (QueueNode*)malloc(sizeof(QueueNode));
	node->data = e;
	node->next = NULL;
	q->rear->next = node;
	q->rear = node;
}

//出队
int dequeue(Queue *q, ElemType *e)
{
	if (isEmpty(q))
	{
		printf("空的\n");
		return 0;
	}

	QueueNode *node = q->front->next;
	*e = node->data;
	q->front->next = node->next;
	if (q->rear == node)
	{
		q->rear = q->front;
	}
	free(node);
	return 1;
}

//获取队头元素
ElemType getFront(Queue *q)
{
	if (isEmpty(q))
	{
		printf("空的\n");
		return 0;
	}
	return q->front->next->data;
}


int main()
{
	Queue *q = initQueue();
	equeue(q, 10);
	equeue(q, 20);
	equeue(q, 30);
	equeue(q, 40);
	equeue(q, 50);
	ElemType e;
	dequeue(q, &e);
	printf("出队%d\n", e);
	dequeue(q, &e);
	printf("出队%d\n", e);
	printf("%d\n", getFront(q));
	return 0;
}

