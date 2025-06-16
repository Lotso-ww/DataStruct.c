#pragma once

#include<stdio.h>
#include<stdlib.h>

typedef int SLTDataType;

struct SListaNode
{
	SLTDataType data;
	struct SListNode* next;
};

typedef struct SListaNode SLTNode;

//打印，不会改变头指针，传一级指针
void SListPrint(SLTNode* phead);

//增删查改接口
void SListPushBack(SLTNode** pphead, SLTDataType x);
void SListPushFront(SLTNode** pphead, SLTDataType x);
void SListPopBack(SLTNode** pphead);
void SListPopFront(SLTNode** pphead);
SLTNode* SListsFind(SLTNode* pphead, SLTDataType x);

//在pos前面插入x
void SListInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x);
//删除pos位置的值
void SListErase(SLTNode** pphead, SLTNode* pos);