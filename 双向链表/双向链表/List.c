#include"List.h"

//头节点初始化
void LTInit(ListNode** pphead)
{
	ListNode* ph = (ListNode*)malloc(sizeof(ListNode));
	if (ph==NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	*pphead = ph;
	(*pphead)->data = -1;//随便给个不用的就行
	(*pphead)->prev = *pphead;
	(*pphead)->next = *pphead;
}
 
//头节点初始化的优化
//ListNode* LTInit()
//{
//	ListNode* phead = LTBuyNode(-1);
//	phead->prev = phead;
//	phead->next = phead;
//	return phead;
//}

//打印
void LTPrint(ListNode* phead)
{
	ListNode* pcur = phead->next;
	while (pcur != phead)
	{
		printf("%d -> ", pcur->data);
		pcur = pcur->next;
	}
	printf("\n");
}

//销毁
void LTDestory(ListNode* phead)
{
	ListNode* pcur = phead->next;
	while (pcur != phead)
	{
		ListNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	free(phead);
	phead =NULL;
}
//判空
bool LTEmpty(ListNode* phead)
{
	assert(phead);
	return phead->next == NULL;
}

ListNode* LTBuyNode(LTDataType x)
{
	ListNode* newcode = (ListNode*)malloc(sizeof(ListNode));
	newcode->data = x;
	newcode->next =newcode;
	newcode->prev =newcode;

	return newcode;
}
//尾插
void LTPushBack(ListNode* phead, LTDataType x)
{
	assert(phead);
	//申请一个新节点
	ListNode* newcode = LTBuyNode(x);

	//phead->prev newcode phead
	//先连newcode
	newcode->prev = phead->prev;
	newcode->next = phead;

	//再把phead->prev的先处理掉
	phead->prev->next = newcode;
	phead->prev = newcode;
}

//头插
void LTPushFront(ListNode* phead, LTDataType x)
{
	assert(phead);
	ListNode* newcode = LTBuyNode(x);

	//phead newcode phead->next
	newcode->prev = phead;
	newcode->next = phead->next;

	phead->next->prev = newcode;
	phead->next = newcode;
}

//尾删
void LTPopBack(ListNode* phead)
{
	assert(!LTEmpty(phead));
	ListNode* del = phead->prev;

	//del->prev del phead
	del->prev->next = phead;
	phead->prev = del->prev;

	free(del);
	del = NULL;
}

//头删
void LTPopFront(ListNode* phead)
{
	assert(!LTEmpty(phead));
	ListNode* del = phead->next;

	//phead del del->next
	phead->next = del->next;
	del->next->prev = phead;

	free(del);
	del = NULL;
}

//查找
ListNode* LTFind(ListNode* phead,LTDataType x)
{
	assert(!LTEmpty(phead));
	ListNode* pcur = phead->next;
	while (pcur != phead)
	{
		if (pcur->data == x)
			return pcur;
		pcur = pcur->next;
	}
	return NULL;
}

//指定位置之后插入
void LTInsert(ListNode* pos, LTDataType x)
{
	assert(pos);
	ListNode* newcode = LTBuyNode(x);

	//pos newcode pos->next
	newcode->prev = pos;
	newcode->next = pos->next;

	pos->next->prev = newcode;
	pos->next = newcode;

}

//指定位置删除
void LTErase(ListNode* pos)
{
	assert(pos);
	//pos->prev pos pos->next
	pos->prev->next = pos->next;
	pos->next->prev = pos->prev;
	
	free(pos);
	pos = NULL;
}