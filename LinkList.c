/* 在链表中，常用的指针有句柄L和游标p，句柄L指向链表的头结点，游标p指向链表中的某个结点。
 */
/* 找前驱时，一定要用while循环，if语句只能找后继，不能找前驱。 */
/* 句柄 = 一个不透明的凭证，你拿着它去间接操作某个资源，而不必亲自持有或了解资源内部结构。 */





#include <stdlib.h>
#include <stdio.h>
typedef int ElemType;

typedef struct LNode {
	ElemType data;
	struct LNode *next;
}LNode;

LNode* initList()
{
	LNode *head = (LNode*)malloc(sizeof(LNode));
	head->data = 0;
	head->next = NULL;
	return head;
} /* 链表的初始化 */

LNode *InitLinkListWithElem(ElemType e,LNode* node){
    LNode *newNode=(LNode*)malloc(sizeof(LNode));
    newNode->data=e;
    newNode->next=NULL;
    return newNode;
} /* 节点的初始化 */
int insertHead(LNode *L, ElemType e){
LNode *p=(LNode*)malloc(sizeof(LNode));
p->data=e;
p->next=L->next;
L->next=p;
return 1;
} /* 头插法 */
LNode *insertTail(LNode *Tail,ElemType e){
LNode *p=(LNode*)malloc(sizeof(LNode));
p->data=e;
p->next=NULL;
Tail->next=p;
return p;
} /* 尾插法 */
int insertNode(LNode *L,int pos, ElemType e){
if(pos<1){
    printf("插入位置不合法\n");
    return 0;
} /* 防呆设计 */
int i=0; /* 使用while循环对i进行累加，从而使游标指针p移动到指定位置pos的前一个结点 */
LNode *p=L; /* 游标p */
while(i<pos-1&&p!=NULL){
    p=p->next;
    i++;
}
LNode *q=(LNode*)malloc(sizeof(LNode));
q->data=e;
q->next=p->next;/* 先接后继 */
p->next=q;/* 再接前驱 */
return 1;

} /* 指定位置插入节点 *//* L 负责链表“是哪个”，p 负责“插入位置在哪”，q 负责“新节点在哪”。 */
LNode *getTail(LNode *L){
    while(L->next!=NULL){
        L=L->next;
    }
    return L;
} /* 获取链表尾节点 */
LNode *getTailWithElem(LNode *L,ElemType e){
    while(L->next!=NULL){
        L=L->next;
        e=L->data;
    }
    return L;
} /* 获取链表尾节点中的数据 */
void listNode(LNode *L){
	LNode *p = L->next;
	while(p != NULL)
	{
		printf("%d ", p->data);
		p = p->next;
	}
	printf("\n");
} /* 遍历链表 */
int deleteNode(LNode *L,int pos,ElemType *e){
    LNode *p=L;
    int i=0;
   while(i<pos-1&&p!=NULL){
        p=p->next;
        i++;
    }
    LNode *q=p->next; /* 找到要删除的节点，用临时指针指向它 */
    p->next=q->next;
    *e=q->data;
    free(q);
}
/* 释放链表 */
void freeList(LNode *L){
    LNode *p=L->next;
    LNode *q;
    while(p!=NULL){
        q=p->next;
        free(p);
        p=q;
    }
    L->next=NULL; /* 当while循环结束时，p指向NULL，q指向NULL，释放了所有节点，最后将头结点的next指针置为NULL，表示链表为空。 */   
}
/* 查找倒数第k个节点 */
int findNodeFromTail(LNode *L, int k){
LNode *fast;
LNode *slow;
fast=L->next;
slow=L->next;
for(int i=0;i<k;i++){
    fast=fast->next;
}
while(fast!=NULL){
    fast=fast->next;
    slow=slow->next;
}
return slow->data;
printf("倒数第%d个节点值为:%d\n", k, slow->data);

}















