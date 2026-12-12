
#include <stdio.h>

#define MAXSIZE 100
typedef int ElemType;

typedef struct {
    ElemType data[MAXSIZE];
    int length;
} SeqList;

void InitSeqlist(SeqList *L) { L->length = 0; }

int appendElem(SeqList *L, ElemType e) {
    if (L->length >= MAXSIZE) { printf("顺序表已满，不能插入\n"); return 0; }
    L->data[L->length] = e;
    L->length++;
    return 1;
}

int InsertElem(SeqList *L, int pos, ElemType e) {
    if (L->length >= MAXSIZE) { printf("顺序表已满，不能插入\n"); return 0; }
    if (pos < 1 || pos > L->length + 1) { printf("插入位置不合法\n"); return 0; }
    for (int i = L->length - 1; i >= pos - 1; i--)
        L->data[i + 1] = L->data[i];
    L->data[pos - 1] = e;
    L->length++;
    return 1;
}

int deleteElem(SeqList *L, int pos, ElemType *e) {
    if (pos < 1 || pos > L->length) { printf("删除位置不合法\n"); return 0; }
    *e = L->data[pos - 1];
    for (int i = pos; i < L->length; i++)
        L->data[i - 1] = L->data[i];
    L->length--;
    return 1;
}

int findElem(SeqList *L, ElemType e) {
    for (int i = 0; i < L->length; i++)
        if (L->data[i] == e) return i + 1;
    return 0;
}

int main(void) {
    SeqList L;
    ElemType del;
    InitSeqlist(&L);
    for (int i = 1; i <= 5; i++) appendElem(&L, i);

    InsertElem(&L, 3, 6);
    if (deleteElem(&L, 3, &del))
        printf("被删除的数据为：%d\n", del);

    int p = findElem(&L, 4);
    if (p) printf("元素4在第%d位\n", p);
    else  printf("未找到\n");
    return 0;
}









    