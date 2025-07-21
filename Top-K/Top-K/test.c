#define  _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<assert.h>

//交换
void swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

//向上调整
void AdjustUp(int* arr, int child)
{
	assert(arr);
	int parent = (child - 1) / 2;
	while (child > 0)
	{
		//大堆：>
		//小堆：<
		if (arr[child] < arr[parent])
		{
			swap(&arr[child], &arr[parent]);
			child = parent;
			parent = (child - 1) / 2;
		}
		else
		{
			break;
		}
	}
}

//向下调整
void AdjustDown(int* arr, int parent, int n)
{
	assert(arr);
	int child = 2 * parent + 1;
	while (child < n)
	{
		//child+1也小于n
		//后面的小堆就是取小的，大堆取大的孩子
		if (child + 1 < n && arr[child] > arr[child + 1])
		{
			child++;
		}
		//大堆：>   小堆：<
		if (arr[child] < arr[parent])
		{
			swap(&arr[child], &arr[parent]);
			parent = child;
			child = 2 * parent + 1;
		}
		else {
			break;
		}
	}
}

void CreateNDate()
{
	// 造数据
	int n = 100000;
	srand(time(0));
	const char* file = "data.txt";
	FILE* fin = fopen(file, "w");
	if (fin == NULL)
	{
		perror("fopen error");
		return;
	}
	for (int i = 0; i < n; ++i)
	{
		int x = (rand() + i) % 1000000;
		fprintf(fin, "%d\n", x);
	}
	fclose(fin);
}

void topk()
{
	printf("请输入k:");
	int k=0;
	scanf("%d", &k);

	const char* file = "data.txt";
	FILE* fout = fopen(file, "r");
	if (fout == NULL)
	{
		perror("fout fail!");
		exit(1);
	}

	//申请空间大小为k的空间
	int* MinHeap = (int*)malloc(k * sizeof(int));
	if (MinHeap == NULL)
	{
		perror("malloc fail!");
		exit(2);
	}

	//读取前k个数据
	for (int i = 0; i < k; i++)
	{
		fscanf(fout, "%d", &MinHeap[i]);
	}

	//数组调整建堆--向下调整建堆
	//找最大的前K个数，建小堆
	for (int i = (k - 1 - 1) / 2; i >= 0; i--)
	{
		AdjustDown(MinHeap, i, k);
	}

	//遍历剩下的n-k个数，跟堆顶比较，谁大谁入堆
	int data = 0;
	while (fscanf(fout, "%d", &data) != EOF)
	{
		if (data > MinHeap[0])
		{
			MinHeap[0] = data;//换了之后记得向下调整回小堆
			AdjustDown(MinHeap, 0, k);
		}
	}
	//打印堆里的数据
	for (int i = 0; i < k; i++)
	{
		printf("%d ", MinHeap[i]);
	}
	printf("\n");

	fclose(fout);
}

int main()
{
	/*CreateNDate();*/
	topk();
	return 0;
}