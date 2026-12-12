/* 链栈，指栈的元素之间有类似于链表的关系 */
#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;
/* 链栈的typedef */
typedef struct LinkStack
{
    ElemType data;
    struct LinkStack* next;
}LinkStack;
/* 初始化 */
LinkStack* InitLinkStack(){
    LinkStack *s = (LinkStack*)malloc(sizeof(LinkStack));
	s->data = 0;
	s->next = NULL;
	return s;
}
int isEmpty(LinkStack *s){
    if(s->next==NULL){
        return 1;
        printf("空的\n");
    }
    else
        return 0;
}
int push(LinkStack *s,ElemType e){
LinkStack *p=(LinkStack*)malloc(sizeof(LinkStack));
 /* 与链表相似，这里的p是游标，s是句柄 */
if(p==NULL) return 0;
p->data=e;
p->next=s;
return 1;
}
/* 链栈的出栈 */
int pop(LinkStack *s,ElemType *e){
if(s==NULL) return 0;
LinkStack *p=s;
*e=p->data;
s=p->next;
free(p);
return 1;
}
int getTop(LinkStack *s,ElemType *e){
    if(s->next==NULL){
        printf("空的\n");
		return 0;
    }
    else{
        *e=s->next->data;
        return 1;
    }
}
int main(int argc, char const *argv[])
{
	
	LinkStack *s = InitLinkStack();
	push(s, 10);
	push(s, 20);
	push(s, 30);
	
	ElemType e;
	pop(s, &e);
	printf("%d\n", e);

	getTop(s, &e);
	printf("%d\n", e);
	
	return 0;
}






