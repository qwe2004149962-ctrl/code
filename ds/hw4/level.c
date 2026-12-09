#include <stdio.h>
#include <stdlib.h>

typedef struct BTNode
{
    char data;
    struct BTNode *lchild;
    struct BTNode *rchild;
} BTNode, *BiTree;

void Create(BiTree *t)
{
    char ch;
    if (scanf(" %c", &ch) != 1) { *t = NULL; return; }
    if (ch == '#') { *t = NULL; return; }
    *t = (BiTree)malloc(sizeof(BTNode));
    (*t)->data = ch;
    Create(&((*t)->lchild));
    Create(&((*t)->rchild));
}

int main()
{
    BiTree t, q[500], p;
    int f = 0, r = 0;
    Create(&t);
    if (t != NULL) q[r++] = t;
    while (f != r)
    {
        p = q[f++];
        printf("%c", p->data);
        if (p->lchild != NULL) q[r++] = p->lchild;
        if (p->rchild != NULL) q[r++] = p->rchild;
    }
    printf("\n");
    return 0;
}
