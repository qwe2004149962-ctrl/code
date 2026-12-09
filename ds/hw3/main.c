#include "bitree.h"

void InitStack(SqStack *s)
{
    s->top = -1;
}

int StackEmpty(SqStack s)
{
    return s.top == -1;
}

void Push(SqStack *s, BiTree e)
{
    if (s->top < MAXSIZE - 1)
        s->data[++s->top] = e;
}

void Pop(SqStack *s, BiTree *e)
{
    if (s->top > -1)
        *e = s->data[s->top--];
}

BiTree GetTop(SqStack s)
{
    if (s.top == -1) return NULL;
    return s.data[s.top];
}

void CreateBiTree(BiTree *t)
{
    char ch;
    if (scanf(" %c", &ch) != 1) { *t = NULL; return; }
    if (ch == '#') { *t = NULL; return; }
    *t = (BiTree)malloc(sizeof(BTNode));
    (*t)->data = ch;
    CreateBiTree(&((*t)->lchild));
    CreateBiTree(&((*t)->rchild));
}

/* 先序非递归 */
void PreOrderNR(BiTree t)
{
    SqStack s;
    BiTree p;
    if (t == NULL) return;
    InitStack(&s);
    Push(&s, t);
    while (!StackEmpty(s))
    {
        Pop(&s, &p);
        printf("%c", p->data);
        if (p->rchild) Push(&s, p->rchild);
        if (p->lchild) Push(&s, p->lchild);
    }
}

/* 中序非递归 */
void InOrderNR(BiTree t)
{
    SqStack s;
    BiTree p = t;
    InitStack(&s);
    while (p != NULL || !StackEmpty(s))
    {
        while (p != NULL)
        {
            Push(&s, p);
            p = p->lchild;
        }
        Pop(&s, &p);
        printf("%c", p->data);
        p = p->rchild;
    }
}

/* 后序非递归 */
void PostOrderNR(BiTree t)
{
    SqStack s;
    BiTree p = t, top, last = NULL;
    InitStack(&s);
    while (p != NULL || !StackEmpty(s))
    {
        while (p != NULL)
        {
            Push(&s, p);
            p = p->lchild;
        }
        top = GetTop(s);
        if (top->rchild != NULL && top->rchild != last)
        {
            p = top->rchild;
        }
        else
        {
            Pop(&s, &top);
            printf("%c", top->data);
            last = top;
        }
    }
}

int main()
{
    BiTree t;
    CreateBiTree(&t);
    PreOrderNR(t);
    printf("\n");
    InOrderNR(t);
    printf("\n");
    PostOrderNR(t);
    printf("\n");
    return 0;
}
