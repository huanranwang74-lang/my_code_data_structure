#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 100
typedef int ElemType;

typedef struct TreeNode
{
	ElemType weight;
	struct TreeNode *left;
	struct TreeNode *right;
}TreeNode;

typedef TreeNode* BiTree;

int idx = 0;
int weight[] = {100, 42, 15, -1, -1, 27, -1, -1, 58, 28, 13, 5, -1, -1, 8, -1, -1, 15, -1, -1, 30, -1, -1};
void createTree(BiTree *T){
   ElemType ch;
   ch=weight[idx++];
   if(ch==-1){
    *T=NULL;
    return;
   }
   *T=(TreeNode*)malloc(sizeof(TreeNode));
   (*T)->weight=ch;
   createTree(&(*T)->left);
   createTree(&(*T)->right);

}
/* 注意--只有在创建二叉树时才可以传入BiTree类型的指针，以修改该指针指向的同时该指针指向的值 */
/* wpl是在求出二叉树深度depth后进行weight=weight+depth*current->weight */
int wpl(BiTree T){
if(T==NULL){
    return 0;
}
/* 在求wpl时我们并没有初始化一个队列
选择创建一个数组来模拟队列的作用,但也要有front和rear */
BiTree queue[MAXSIZE];
int front=0;
int rear=0;
int wpl=0;
int depth=0;
int count=0;
queue[rear]=T;
rear++;
while(rear!=front){
count=rear-front;
while(count>0){
BiTree current;
current=queue[front];
front++;
if(current->left==NULL&&current->left==NULL){
    wpl+=depth*current->weight;
}
if (current->left==NULL){ queue[rear]=current->right;rear++;}
if (current->right==NULL)
{
   queue[rear]=current->left;
   rear++;
}
count--;


}
depth++;
}
return wpl;
}
