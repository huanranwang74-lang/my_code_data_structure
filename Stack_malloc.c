#include <stdio.h>
#include <stdlib.h>
/* 栈的动态分配与数组实现之间只有初始化时有差异，用数组实现时只需要s->top=-1 */



#define MAXSIZE 100
typedef int ElemType;

typedef struct 
{ 
	ElemType *data;
	int top;
	
}Stack;
/* 栈的动态初始化 */
Stack* InitStack(){
	Stack* s=(Stack*)malloc(sizeof(Stack));
	s->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
	s->top = -1;
	return s;
}
//判断栈是否为空
int isEmpty(Stack *s)
{
	if (s->top == -1)
	{
		printf("空的\n");
		return 1;
	}
	else
	{
		return 0;
	}
}
//进栈/压栈
int push(Stack *s, ElemType e)
{

	if (s->top >= MAXSIZE - 1)
	{
		printf("满了\n");
		return 0;
	}
	s->top++;
	s->data[s->top] = e;
	return 1;
}

//出栈
int pop(Stack *s, ElemType *e)
{
	if (s->top == -1)
	{
		printf("空的\n");
		return 0;
	}
	*e = s->data[s->top];
	s->top--;
	return 1;
}

//获取栈顶元素
int getTop(Stack *s, ElemType *e)
{
	if (s->top == -1)
	{
		printf("空的\n");
		return 0;
	}
	*e = s->data[s->top];
	return 1;
}




int main(){
	Stack *s = InitStack();
	if(s == NULL){
		return 1;
	}
	printf("isEmpty = %d\n", isEmpty(s));
	free(s->data);
	free(s);
	return 0;
}
