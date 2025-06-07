#define _CRT_SECURE_NO_WARNINGS
#include"seqlist.h"

void SLInit(SL* ps)
{
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

//尾插
void SLPushBack(SL* ps, SLTDataType x)
{
	//空间不够
	if (ps->size == ps->capacity)
	{
		//增容
		int newCapacity = ps->capacity ==0 ? 4 : 2 * ps->capacity;
		SLTDataType* tmp = (SLTDataType*)realloc(ps->arr, newCapacity*sizeof(SLTDataType));
		if (tmp = NULL)
		{
			perror("realloc");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = newCapacity;
	}

	//空间足够
	ps->arr[ps->size++] = x;//插入完后，size往后走
}