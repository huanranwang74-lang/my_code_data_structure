/* 在二叉树的层序遍历中，要引入队列实现层序遍历 */



#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 100

typedef char TreeType;

typedef struct TreeNode
{
	TreeType data;
	struct TreeNode *lchild;
	struct TreeNode *rchild;
}TreeNode,*BiTree;
typedef TreeNode* ElemType;
typedef struct{
ElemType *data;
int front;
int rear;
}Queue;
char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;
/* 建树 */ /* 注意传入BiTree *root 是指向二叉树的节点的指针，而节点本身是一种结构体，可以->来访问其中元素 */
void createTree(BiTree *root){
TreeType ch;
ch=str[idx++];
if (ch=='#')
{
   *root=NULL;
   return;
}
else{
*root=(TreeNode*)malloc(sizeof(TreeNode));
(*root)->data=ch;
createTree(&(*root)->lchild);
createTree(&(*root)->rchild);

}
}
Queue* initQueue(){
Queue* q = (Queue*)malloc(sizeof(Queue));
    q->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);  /* 分配 MAXSIZE 个节点指针的空间 */
    q->front = 0;
    q->rear = 0;
    return q;
}
int isEmpty(Queue *Q)
{
    if (Q->front == Q->rear)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
/* 引入队列 */
int enQueue(Queue *q,ElemType e){
if(q->front==(q->rear+1)%MAXSIZE){
	return 0;
}
else{
	q->data[q->rear]=e;
	q->rear++;
	return 1;
}
}
int deQueue(Queue *q,ElemType *e){
 if(q->front==q->rear){
	return 0;
 }
 else{
	*e=q->data[q->front];
	q->front++;
	return 1;
}
 }
/*
 * 求当前队列中的元素个数
 * 关键：不能直接写 rear - front，因为环形回绕后可能为负！
 *       例如 MAXSIZE=100，front=95、rear=3，实际元素是 8 个，
 *       但 rear-front = -92，必须加上 MAXSIZE 再取模。
 * 推导：(rear - front + MAXSIZE) % MAXSIZE
 */
int QueueSize(Queue *q){
	return (q->rear-q->front+MAXSIZE)%MAXSIZE;
}
/*
 * 求二叉树的最大深度（层序遍历 / BFS 法）
 * 参数：root 根节点指针
 * 返回值：树的最大层数，空树返回 0
 *
 * 思路：
 *   1. 根节点先入队；
 *   2. 每轮外层循环处理"一整层"：
 *      - 先记下当前队列里有几个节点 count = queueSize(q)，这些正好是本层全部节点；
 *      - 内层循环把这一层的 count 个节点逐个出队，同时把它们的非空孩子入队
 *        （孩子属于下一层，会在下一轮外层循环处理）；
 *   3. 每处理完一层，depth 加 1。
 *   这样 depth 就等于树的层数，也就是最大深度。
 */
int maxDepth(TreeNode *root){
    if(root == NULL){
        return 0;
    }
    int depth = 0;
    Queue *q = initQueue();
    enQueue(q, root);                    /* 根入队 */
    while(!isEmpty(q)){                  /* 队非空 */
        int count = QueueSize(q);        /* 本层节点数 */
        while(count > 0){
            TreeNode *current;
            deQueue(q, &current);        /* 必须出队！ */
            if(current->lchild != NULL) enQueue(q, current->lchild);
            if(current->rchild != NULL) enQueue(q, current->rchild);
            count--;
        }
        depth++;                         /* 一层处理完，层数+1 */
    }
    /* free(q->data); free(q);  可选 */
    return depth;
}

int main(int argc, char const *argv[])
{
    BiTree root = NULL;                /* 建议初始化，避免未定义值 */
    createTree(&root);                 /* 传地址，因为函数内要修改 T 本身 */
    printf("%d\n", maxDepth(root));    /* 输出最大深度 */
    return 0;
}