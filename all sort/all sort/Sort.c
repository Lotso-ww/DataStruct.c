#include"Sort.h"
#include"stack.h"

//插入排序
//1)直接插入排序
void InsertSort(int* arr, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		int end = i;
		int tmp = arr[end + 1];
		while (end >= 0)
		{
			//升序:>   降序:<
			if (arr[end] > tmp)
			{
				arr[end + 1] = arr[end];
				end--;
			}
			else {
				break;
			}
		}
		arr[end + 1] = tmp;
	}
}

//2)希尔排序
void ShellSort(int* arr, int n)
{
	int gap = n;
	while(gap>1)
	{ 
		gap = gap / 3 + 1;
		for (int i = 0; i < n - gap; i++)
		{
			int end = i;
			int tmp = arr[end + gap];
			
			while (end >= 0)
			{
				//升序:>   降序:<
				if (arr[end] > tmp)
				{
					arr[end + gap] = arr[end];
					end -= gap;
				}
				else {
					break;
				}
			}
			arr[end + gap] = tmp;
		}
	}
}

void swap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}


//选择排序
//1)直接选择排序
void SelectSort(int* arr, int n)
{
	int begin = 0;
	int end = n - 1;
	while (begin < end)
	{
		int mini = begin;
		int maxi = end;//这里从end开始的话后面的i就不再能从begin+1开始了
		for (int i = begin; i <= end; i++)
		{
			if (arr[i] < arr[mini])
			{
				mini = i;
			}
			if (arr[i] > arr[maxi])
			{
				maxi = i;
			}
		}
		if (begin == maxi)
		{
			maxi = mini;
		}
		swap(&arr[begin], &arr[mini]);
		swap(&arr[end], &arr[maxi]);

		++begin;
		--end;
	}
}


//向下调整算法--O(logn)
void AdjustDown(int* arr, int parent, int n)
{
	int child = 2 * parent + 1;
	while (child < n)
	{
		if (child + 1 < n && arr[child] < arr[child + 1])
		{
			child++;
		}
		if (arr[child] > arr[parent])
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

//2)堆排序--nlogn
void HeapSort(int* arr, int n)
{
	//向下调整建堆,升序建大堆
	for (int i = (n - 1 - 1) / 2; i >= 0; i--)
	{
		AdjustDown(arr, i, n);
	}
	int end = n - 1;
	while (end > 0)
	{
		swap(&arr[0], &arr[end]);
		AdjustDown(arr, 0, end);
		end--;
	}
}



//交换排序
//1)冒泡排序
void BubbleSort(int* arr, int n)
{
	int exchange = 1;
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (arr[j] > arr[j+1])
			{
				swap(&arr[j], &arr[j+1]);
				exchange = 0;
			}
		}
		if (exchange == 1)
		{
			break;
		}
	}
}

//找基准
//1.hoare版本
int _QuickSort1(int* arr, int left, int right)
{
	int keyi = left;
	left++;
	//升序
	while (left <= right)
	{	
		//right从右往左找小,right必须大于等于left
		while (left <= right && arr[right] > arr[keyi])
		{
			right--;
		}
		//left从左往右找大,right必须大于等于left
		while (left <= right && arr[left] < arr[keyi])
		{
			left++;
		}
		//交换左右,right必须大于等于left,交换完left后置++,right后置--
		if (left <= right)
		{
			swap(&arr[left++], &arr[right--]);
		}
	}
	//此时right所在位置就是基准位置
	swap(&arr[keyi], &arr[right]);
	return right;//返回right下标
}

//2.挖坑法
int _QuickSort2(int* arr, int left, int right)
{
	int hole = left;
	int key = arr[hole];
	while (left < right)
	{
		//right从右往左找小
		while (left<right && arr[right]> key)
		{
			right--;
		}
		arr[hole] = arr[right];
		hole = right;

		//left从左往右找大
		while (left < right && arr[left] < key)
		{
			left++;
		}
		arr[hole] = arr[left];
		hole = left;
	}
	arr[hole] = key;
	return hole;
}

//3.前后指针法
int _QuickSort3(int* arr, int left, int right)
{
	int prev = left;
	int cur = prev + 1;
	int keyi = left;

	while (cur <= right)
	{
		//从左往右找小，找到了就++prev(且！=cur)的话，就交换
		if (arr[cur] < arr[keyi]&&++prev!=cur)
		{
			swap(&arr[prev], &arr[cur]);
		}
		cur++;
	}
	swap(&arr[keyi], &arr[prev]);
	return prev;
}

//2)快速排序
void QuickSort(int* arr, int left, int right)
{
	if (left >= right)
	{
		return ;
	}

	//左【left, keyi - 1】   右【keyi+1,right】
	int keyi = _QuickSort3(arr, left, right);
	QuickSort(arr, left, keyi - 1);
	QuickSort(arr,keyi+1,right);
}

//快速排序非递归版本
void QuickSortNoare(int* arr, int left, int right)
{
	ST s;
	STInit(&s);

	STPush(&s, right);
	STPush(&s, left);

	while (!STEmpty(&s))
	{
		int begin = STTop(&s);
		STPop(&s);

		int end = STTop(&s);
		STPop(&s);

		//begin keyi end
		
		//自己实现一遍
		//左【begin,keyi-1】  右【keyi+1,end】
	/*	int keyi = begin;
		int prev = begin; int cur = prev + 1;
		while (cur <= end)
		{
			if (arr[cur] < arr[keyi] && ++prev != cur)
			{
				swap(&arr[cur], &arr[prev]);
			}
			cur++;
		}
		swap(&arr[prev], &arr[keyi]);
		keyi = prev;*/

		//直接调用
		int keyi = _QuickSort3(arr, begin, end);

		//右
		if (keyi + 1 < end)
		{
			STPush(&s, end);
			STPush(&s, keyi + 1);
		}

		//左
		if (begin < keyi - 1)
		{
			STPush(&s, keyi - 1);
			STPush(&s, begin);
		}
	}
	STDestory(&s);
}