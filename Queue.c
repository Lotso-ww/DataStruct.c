#include"Queue.h"

//队列的初始化
void QueueInit(Queue* pq)
{
	assert(pq);
	pq->phead = pq->ptail = NULL;
	//pq->size = 0;
}

//入队
void QueuePush(Queue* pq, QDataType x)
{
	assert(pq);
	//申请新节点
	QueueNode* newcode = (QueueNode*)malloc(sizeof(QueueNode));
	if (newcode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	newcode->data = x;
	newcode->next = NULL;

	//如果队列为空
	if (pq->phead == NULL)
	{
		pq->phead = pq->ptail = newcode;
		//pq->size++;
	}
	else
	{
		pq->ptail->next = newcode;
		pq->ptail = pq->ptail->next;
		//pq->size++;
	}
}

//队列判空
bool QueueEmpty(Queue* pq)
{
	assert(pq);
	return pq->phead == NULL;
}

//出队
void QueuePop(Queue* pq)
{
	assert(!QueueEmpty(pq));
	//如果队伍中只有一个节点
	if (pq->phead == pq->ptail)
	{
		free(pq->phead);
		pq->phead = pq->ptail = NULL;
		//pq->size--||pq->size=0
	}
	else
	{
		QueueNode* next = pq->phead->next;
		free(pq->phead);
		pq->phead = next;
		//pq->size--;
	}
}

//取队首数据
QDataType QueueHead(Queue* pq)
{
	assert(!QueueEmpty(pq));
	return pq->phead->data;
}

//取队尾数据
QDataType QueueTail(Queue* pq)
{
	assert(!QueueEmpty(pq));
	return pq->ptail->data;
}

//队列有效数据个数
int QueueSize(Queue* pq)
{
	//如果使用了size记录直接返回就可以了
	//return pq->size;

	//如果没有就遍历
	QueueNode* pcur = pq->phead;
	int size = 0;
	while (pcur)
	{
		++size;
		pcur=pcur->next;
	}
	return size;
}

//队列的销毁
void QueueDestory(Queue* pq)
{
	assert(pq);
	QueueNode* pcur = pq->phead;
	while (pcur)
	{
		QueueNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	pq->phead = pq->ptail = NULL;
}