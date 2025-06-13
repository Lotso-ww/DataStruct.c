#define _CRT_SECURE_NO_WARNINGS
#include"seqlist.h"

void SLInit(SL* ps)
{
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

//扩容
void SLEnlarge(SL*ps)
{
	if (ps->size == ps->capacity)
	{
		//增容
		int newCapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		SLTDataType* tmp = (SLTDataType*)realloc(ps->arr, newCapacity * sizeof(SLTDataType));
		if (tmp = NULL)
		{
			perror("realloc");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = newCapacity;
	}

}

//尾插
void SLPushBack(SL* ps, SLTDataType x)
{
	//空间不够
	SLEnlarge(ps);
	//空间足够
	ps->arr[ps->size++] = x;//插入完后，size往后走
}

//头插
void SLPushFront(SL* ps, SLTDataType x)
{
	//空间不够
	SLEnlarge(ps);
	//空间足够
	int end = ps->size - 1;
	while (end >= 0)
	{
		ps->arr[end + 1] = ps->arr[end--];
	}
	ps->arr[0] = x;
	ps->size++;
}

//尾删
void SLPopBack(SL* ps)
{
	assert(ps->size > 0);
	ps->arr[ps->size - 1] = 0;
	ps->size--;
}

//头删
void SLPopFront(SL* ps)
{
	assert(ps->size > 0);
	int start = 1;
	while (start < ps->size)
	{
		ps->arr[start-1] = ps->arr[start++];
	}
	ps->size--;
}

//指定插入
void SLInsert(SL* ps, int pos, SLTDataType x)
{
	assert(pos < ps->size);
	int end = ps->size - 1;
	while (end >= pos)
	{
		ps->arr[end+1] = ps->arr[end--];
	}
	ps->arr[pos] = x;
	ps->size++;
}

//指定删除
void SLDelete(SL* ps, int pos, SLTDataType x)
{
	assert(pos < ps->size);
	int start = pos + 1;
	while(start<ps->size)
	{
		ps->arr[start - 1] = ps->arr[start++];
	}
	ps->size--;
}

//查
int SLFind(SL* ps, SLTDataType x)
{
	for (int i = 0;i < ps->size;i++)
	{
		if (ps->arr[i] == x)
		{
			return 1;
		}
	}
	return -1;
}

//改
void SLModify(SL* ps, int pos, SLTDataType x)
{
	assert(pos < ps->size);
	ps->arr[pos] = x;
}

//打印
void SLPrint(SL* ps)
{
	for (int i = 0;i < ps->size;i++)
	{
		printf("%d ", ps->arr[i]);
	}
	printf("\n");
}

//释放内存
void SLRelease(SL* ps)
{
	free(ps->arr);
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}