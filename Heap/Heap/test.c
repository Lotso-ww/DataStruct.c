#include"Heap.h"

void test1()
{
	//初始化
	HP p;
	HPInit(&p);
	//插入
	HPPush(&p, 15);
	HPPush(&p, 10);
	HPPush(&p, 35);
	HPPush(&p, 80);
	HPPush(&p, 70);
	HPPush(&p, 25);
	HPPrint(&p);

	//遍历，取顶部打印再出堆
	while (!HPEmpty(&p))
	{
		HPDataType top = HPTop(&p);
		printf("%d ", top);
		HPPop(&p);
	}//我们会发现是有序的，但这个只是将数据在终端顺序打印出，那我们能不能试着实现堆排序呢


	//销毁
	HPDestory(&p);
}
//堆排序--这不是真正的堆排序，而是利用了堆这个数据结构来实现的排序
void HeapSort1(int* arr, int n)
{
	HP sp;
	HPInit(&sp);

	for (int i = 0; i < n; i++)
	{
		HPPush(&sp, arr[i]);
	}
	int i = 0;
	while (!HPEmpty(&sp))
	{
		HPDataType top = HPTop(&sp);
		arr[i++] = top;
		HPPop(&sp);
	}
}

//用堆这个数据结构的思想来实现排序--我建的大堆，所以升序
void HeapSort(int* arr, int n)//n*logn
{
	//向下调整算法建堆-o(n)
	for (int i = (n - 1 - 1) / 2; i >= 0; i--)
	{
		AdjustDown(arr, i, n);
	}
	
	////向上调整算法建堆-o(n*logn)
	//for (int i = 0; i < n; i++)
	//{
	//	AdjustUp(arr, i);
	//}
	
	//实现排序,n*logn
	int end = n - 1;
	while (end>0)
	{
		//交换，因为是大堆所以栈顶是最大值，每次将最大值放到最后
		swap(&arr[0], &arr[end]);
		//再向下调整,使除了已经按最大放在最后的以外其它的继续成为一个大堆
		AdjustDown(arr, 0, end);
		end--;
	}
}

int main()
{
	/*test1();*/
	int arr[6] = { 30,56,25,15,70,10 };

	printf("排序之前：\n");
	for (int i = 0; i < 6; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");

	HeapSort(arr, 6);

	printf("排序之后：\n");
	for (int i = 0; i < 6; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return 0;
}