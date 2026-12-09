#ifndef BITREE_H
#define BITREE_H
#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 100
typedef char ElemType;

typedef struct BTNode
{
    ElemType data;
    struct BTNode *lchild;
    struct BTNode *rchild;
} BTNode, *BiTree;

/* 顺序栈：存结点指针 */
typedef struct
{
    BiTree data[MAXSIZE];
    int top;
} SqStack;

void InitStack(SqStack *s);
int StackEmpty(SqStack s);
void Push(SqStack *s, BiTree e);
void Pop(SqStack *s, BiTree *e);
BiTree GetTop(SqStack s);

void CreateBiTree(BiTree *t);

#endif
