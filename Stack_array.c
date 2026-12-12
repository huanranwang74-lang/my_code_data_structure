#include<stdio.h>
#include<stdlib.h>
#define MAXSIZE 100
typedef int ElemType;
typedef struct{
    ElemType data[MAXSIZE];
    int top;
}Stack;
/*  栈的初始化 */
void InitStack(Stack *s){

    s->top=-1;
}
/* 判空 */
int isEmpty(Stack *s){
    if(s->top==-1){
        printf("栈为空\n");
        return 1;
    }
    else{
        return 0;
    }
}
/* 进栈 */
int push(Stack *s,ElemType e){
if(s->top>=MAXSIZE-1){
    printf("栈满\n");
    return 0;
}
else{
    s->top++;
    s->data[s->top] = e;
    return 1;
}
}
/* 出栈 */ /* 这里使用指针ElemType *e是为了能够接下s-data[s->top]的值 */ /* 注意，在进栈过程中，s-top先自增再接值，出栈先把值给指针再自减 */
int pop(Stack *s,ElemType *e){
if(s->top==-1){
    printf("栈空\n");
    return 0;
}
else{
    *e=s->data[s->top];
    s->top--;
    return 1;
}
 }
/*  获取栈顶元素 */
int getTop(Stack *s,ElemType *e){
if(s->top==-1){printf("空的\n");
		return 0;
}
else{
*e = s->data[s->top];
	return 1;
}
}
int main(){
Stack s;
InitStack(&s);
push(&s, 10);
	push(&s, 20);
	push(&s, 30);
	ElemType e;
	pop(&s, &e);
	printf("%d\n", e);
	getTop(&s, &e);
	printf("%d\n", e);
	
	return 0;
}