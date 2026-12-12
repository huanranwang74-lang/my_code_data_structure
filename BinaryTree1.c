#include<stdio.h>


/* 链表的节点需要有指针指向，而二叉树中每个节点之间都用指针链接，所以二级指针TreeNode **root
表示指向二叉树且指向二叉树的跟结点的指针，可写为BiTree *root */


/* 
要改变量本身（包括把它设成 NULL）→ 传它的地址 → 指针升级成二级指针
只改变量指向的内容 → 传一级指针就够 */
#include<stdlib.h>
#define MAXSIZE 1000
typedef char ElemType;
typedef struct TreeNode
{
	ElemType data;
	struct TreeNode *lchild;
	struct TreeNode *rchild;
}TreeNode,*BiTree;          /* 初始化的节点也可被视为是一个数组，则BiTree T 可视为指向数组的指针 */
typedef struct {
BiTree data[MAXSIZE];
int top;
}Stack;
char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;
/* 初始化栈 */
Stack* initStack(){
Stack* s=(Stack*)malloc(sizeof(Stack));
s->top=-1;
return s;
}
int isEmpty(Stack* s){
   if ((s->top==-1))
   {
    /* printf("kongde\n"); */
    return 0;
   }
   else{
return 1;
   }
   
}
/* 进栈 */
int push(Stack *s,BiTree root){
    if(s->top>=MAXSIZE-1){
        printf("满了\n");
        return 1;
    }
    else{
        s->top++;
        s->data[s->top]=root;
    }
    return 0;
}
/* 出栈
 */
int pop(Stack *s,BiTree *root){
    if (s->top==-1)
    {
        printf("空的\n");
        return  0;
    }
    else{
        *root=s->data[s->top];
        s->top--;
    }
    return 1;
}
/* 创建树 */
void createTree(BiTree *root){
ElemType ch; /* 创建一个ch，接收字符串数组中的值进行判断 */
ch=str[idx++];
if(ch=='#'){
    *root=NULL;
    return;
}
*root=(TreeNode*)malloc(sizeof(TreeNode));
(*root)->data=ch;
createTree(&(*root)->lchild);
createTree(&(*root)->rchild);
}




/* 使用递归进行树的前中后
序遍历
 */
void PreOrder(BiTree root){
if(root==NULL){
    return;
}
else{
printf("%c ", root->data);
PreOrder(root->lchild);
PreOrder(root->rchild);
}
}
void InOrder(BiTree root){
if(root==NULL){
    return;
}
else{

InOrder(root->lchild);
printf("%c ", root->data);
InOrder(root->rchild);
}
}
void PostOrder(BiTree root){
if(root==NULL){
    return;
}
else{

PostOrder(root->lchild);
PostOrder(root->rchild);
printf("%c ", root->data);
}
}
/* 二叉树的非递归前中后序遍历 */ /* 使用双重while循环 */

void iterPreOrder(Stack *s, BiTree root){ /* 此处只改变root的指向不改变指向的值 */
while(root!=NULL||!isEmpty(s)){
while(root!=NULL){
    printf("%c ", root->data);
  push(s,root);
  root=root->lchild;
}
pop(s,&root);
root=root->rchild;

}
}
void iterInOrder(Stack *s, BiTree root){ /* 此处只改变root的指向不改变指向的值 */
while(root!=NULL||!isEmpty(s)){
while(root!=NULL){
  push(s,root);
  
  root=root->lchild;
}
pop(s,&root);
printf("%c ", root->data);
root=root->rchild;
}
;

}
int main(int argc, char const *argv[])
{
	BiTree T;
	createTree(&T);
	Stack *s = initStack();
	//iterPreOrder(s, T);
	//printf("\n");
	PostOrder(T);
	printf("\n");
	iterInOrder(s, T);
	return 0;
}
