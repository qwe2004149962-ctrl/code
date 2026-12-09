#include <stdio.h>
#include <stdlib.h>
#include <malloc.h>
#define MAX 20
typedef struct BTNode
{
    char data ;
    struct BTNode *lchild;
    struct BTNode *rchild ;
}*BiTree;
void createBiTree(BiTree *t)
{
char ch;
if(scanf(" %c",&ch)!=1){*t=NULL;return;}
if(ch=='#'){*t=NULL;return;}
*t=(BiTree)malloc(sizeof(struct BTNode));
(*t)->data=ch;
createBiTree(&((*t)->lchild));
createBiTree(&((*t)->rchild));
}
void PreOrder(BiTree p)
{
if(p){printf("%c",p->data);PreOrder(p->lchild);PreOrder(p->rchild);}
}
void InOrder(BiTree p)
{
if(p){InOrder(p->lchild);printf("%c",p->data);InOrder(p->rchild);}
}
void PostOrder(BiTree p)
{
if(p){PostOrder(p->lchild);PostOrder(p->rchild);printf("%c",p->data);}
}
int main()
{
BiTree t;
createBiTree(&t);
printf("preorder:");PreOrder(t);printf("\n");
printf("inorder:");InOrder(t);printf("\n");
printf("postorder:");PostOrder(t);printf("\n");
    return 0;
}
