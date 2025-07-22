#include"Heap.h"

//初始化
void HPInit(HP* php)
{
	assert(php);
	php->arr = NULL;
	php->size = 0;
	php->capacity = 0;
}

//销毁
void HPDestory(HP* php)
{
	assert(php);
	if (php->arr)
		free(php->arr);
	php->arr = NULL;
	php->size = php->capacity = 0;
}

//打印
void HPPrint(HP* php)
{
	assert(php);
	for (int i = 0; i < php->size; i++)
	{
		printf("%d ", php->arr[i]);
	}
	printf("\n");
}
//交换
void swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

//向上调整
void AdjustUp(HPDataType*arr, int child)
{
	assert(arr);
	int parent = (child - 1) / 2;
	while (child > 0)
	{
		//大堆：>
		//小堆：<
		if (arr[child] > arr[parent])
		{
			swap(&arr[child], &arr[parent]);
			child = parent;
			parent= (child - 1) / 2;
		}
		else
		{
			break;
		}
	}
}

//向下调整
void AdjustDown(HPDataType* arr, int parent, int n)
{
	assert(arr);
	int child = 2 * parent + 1;
	while (child < n)
	{
		//child+1也小于n
		//后面的小堆就是取小的，大堆取大的孩子
		if (child + 1 < n && arr[child] < arr[child + 1])
		{
			child++;
		}
		//大堆：>   小堆：<
		if (arr[child] > arr[parent])
		{
			swap(&arr[child], &arr[parent]);
			parent = child;
			child = 2 * parent + 1;
		}
		else{
			break;
		}
	}
}

//往堆里面插入数据
void HPPush(HP* php, HPDataType x)
{
	//检查空间是否足够
	//不够就扩容
	if (php->size == php->capacity)
	{
		int newcapacity = php->capacity == 0 ? 4 : 2 * php->capacity;
		HPDataType* tmp = (HPDataType*)realloc(php->arr,newcapacity * sizeof(HPDataType));
		if (tmp == NULL)
		{
			perror("realloc fail!");
			exit(1);
		}
		php->arr = tmp;
		php->capacity = newcapacity;
	}
	//够就直接插入
	php->arr[php->size++] = x;
	//向上调整
	AdjustUp(php->arr, php->size - 1);//因为前面size++了，所有传的是size-1
}

//判空
bool HPEmpty(HP* php)
{
	assert(php);
	return php->size == 0;
}
//删除(堆顶操作)
void HPPop(HP* php)
{
	assert(!HPEmpty(php));
	//首尾交换
	swap(&php->arr[0], &php->arr[php->size - 1]);
	php->size--;
	//向下调整
	AdjustDown(php->arr, 0, php->size);
}

//取堆顶
HPDataType HPTop(HP* php)
{
	assert(!HPEmpty(php));
	return php->arr[0];
}

//求size
int HPSize(HP* php)
{
	assert(php);
	return php->size;
}