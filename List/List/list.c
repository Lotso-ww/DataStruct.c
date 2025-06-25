#define _CRT_SECURE_NO_WARNINGS

#include"list.h"


ListNode* BuyListNode(ListDataType x)
{
	ListNode* newcode = (ListNode*)malloc(sizeof(ListNode));
	newcode->data = x;
	newcode->next = NULL;
	newcode->prev = NULL;

	return newcode;
}

ListNode* ListInit()
{
	ListNode* phead = BuyListNode(0);
	phead->prev = phead;
	phead->next = phead;

	return phead;
}

//打印
void ListPrint(ListNode* phead)
{
	assert(phead);
	ListNode* cur = phead->next;
	while (cur != phead)
	{
		printf("%d ", cur->data);
		cur = cur->next;
	}
	printf("\n");
}
//销毁
void ListDestory(ListNode* phead)
{
	assert(phead);
	ListNode* cur = phead->next;
	while (cur != phead)
	{
		ListNode*next= cur->next;
		free(cur);
		cur = next;
	}
	free(phead);
	phead = NULL;
}

//查找
ListNode* ListFind(ListNode* phead, ListDataType x)
{
	assert(phead);
	ListNode* cur = phead->next;
	while (cur!=phead)
	{
		if (cur->data == x)
		{
			return cur;
		}
		cur = cur->next;
	}
	return NULL;
}
//在pos前面插入x
void ListInsert(ListNode* pos, ListDataType x)
{
	assert(pos);
	ListNode* newcode = BuyListNode(x);
	ListNode* prev = pos->prev;

	//prev newcode pos
	prev->next = newcode;
	newcode->prev = prev;
	newcode->next = pos;
	pos->prev = newcode;
}

//删除pos位置的值
void ListErase(ListNode* pos)
{
	assert(pos);
	ListNode* prev = pos->prev;
	ListNode* next = pos->next;
	
	prev->next = next;
	next->prev = prev;
	free(pos);

}

//尾插
void ListPushBack(ListNode* phead, ListDataType x)
{
	assert(phead);
	ListInsert(phead, x);
}
//头插
void ListPushFront(ListNode* phead, ListDataType x)
{
	assert(phead);
	ListInsert(phead->next, x);
}
//尾删
void ListPopBack(ListNode* phead)
{
	assert(phead);
	ListErase(phead->prev);
}
//头删
void ListPopFront(ListNode* phead)
{
	assert(phead);
	ListErase(phead->next);
}
