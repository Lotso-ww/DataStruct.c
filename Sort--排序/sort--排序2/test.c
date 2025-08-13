#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

//直接插入排序
//希尔排序
//选择排序
//堆排序
//冒泡排序
//快速排序
//归并排序


//打印
void Print(int* arr, int n)
{
	for (int i = 0;i < n;i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}
//交换
void swap(int* pa, int* pb)
{
	int temp = *pa;
	*pa = *pb;
	*pb = temp;
}

//直接插入排序
void InsertSort(int* arr, int n)
{
	for (int i = 0;i < n - 1;i++)
	{
		int end = i;
		int temp = arr[end + 1];
		while (end >= 0)
		{
			if (arr[end] > temp)
			{
				arr[end + 1] = arr[end--];
				/*end--;*/
			}
			else
				break;
		}
		arr[end + 1] = temp;
	}
}

void TestInsertSort()
{
	int arr[] = { 3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	InsertSort(arr, n);
	Print(arr, n);
}

//希尔排序
void ShellSort(int* arr, int n)
{
	int gap = n;
	while (gap > 1)
	{
		gap /= 2;
		for (int i = 0;i < n - gap;i++)
		{
			int end = i;
			int temp = arr[end + gap];
			while (end >= 0)
			{
				if (arr[end] > temp)
				{
					arr[end + gap] = arr[end];
					end -= gap;
				}
				else
				{
					break;
				}
				arr[end + gap] = temp;
			}
		}
	}
}

void TestShellSort()
{
	int arr[] = { 3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	ShellSort(arr, n);
	Print(arr, n);
}

//选择排序
void SelectSort(int* arr, int n)
{
	int begin = 0;
	int end = n - 1;
	while (begin < end)
	{
		int mini = begin;int maxi = begin;
		for (int i = begin;i <= end;i++)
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
		swap(&arr[begin], &arr[mini]);
		if (begin == maxi)
		{
			maxi = mini;
		}
		swap(&arr[maxi], &arr[end]);
		begin++;
		end--;
	}
}

void TestSelectSort()
{
	int arr[] = { 3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	SelectSort(arr, n);
	Print(arr, n);
}

//堆排序
void AdjustDown(int* a, int n, int root)
{
	int parent = root;
	int child = parent * 2 + 1;
	while (child < n)
	{
		//选出左右孩子中大的那一个
		if (child + 1 < n && a[child + 1] > a[child])
		{
			child += 1;
		}
		if (a[child] > a[parent])
		{
			swap(&a[child], &a[parent]);
			parent = child;
			child = parent * 2 + 1;
		}
		else
		{
			break;
		}
	}
}

void HeapSort(int* arr, int n)
{
	//建堆O(N)
	for (int i = (n - 1 - 1) / 2;i >= 0;i--)
	{
		AdjustDown(arr, n, i);
	}
	//排升序，建大堆
	int end = n - 1;
	while (end > 0)
	{
		swap(&arr[0], &arr[end]);
		AdjustDown(arr, end, 0);
		--end;
	}
}

void TestHeapSort()
{
	int arr[] = { 3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	HeapSort(arr, n);
	Print(arr, n);
}

//冒泡排序
void BubbleSort(int* a, int n)
{
	for (int i = 0;i < n - 1;i++)
	{
		int flag = 1;//假设有序
		for (int j = 1;j < n - i;j++)
		{
			if (a[j - 1] > a[j])
			{
				swap(&a[j - 1], &a[j]);
				flag = 0;//如果交换过就证明这次无序
			}
		}
		if (flag == 1)
		{
			break;
		}
	}
}
void TestBubbleSort()
{
	int arr[] = { 3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	BubbleSort(arr, n);
	Print(arr, n);
}

//快速排序

//三位取中
int Midkey(int* a, int left, int right)
{
	int mid = (left + right) >> 1;
	if (a[left] < a[mid])
	{
		if (a[mid]< a[right])
			return mid;
		else if (a[left] < a[right])
			return left;
		else
			return right;
	}
	else//a[left] > a[mid]
	{
		if (a[right] < a[mid])
			return mid;
		else if (a[left] < a[right])
			return left;
		else
			return right;
	}
}
//方法1:挖坑法
int pose1(int* a, int left, int right)
{
	int index = Midkey(a, left, right);
	swap(&a[index], &a[left]);

	int begin = left;
	int end = right;
	int pivot = begin;
	int key = a[begin];
	while (begin < end)
	{
		//右边找小
		while (begin < end && a[end] >= key)
		{
			end--;
		}
		a[pivot] = a[end];
		pivot = end;

		//左边找大
		while (begin < end && a[begin] <= key)
		{
			begin++;
		}
		a[pivot] = a[begin];
		pivot = begin;

	}
	pivot = begin;
	a[pivot] = key;
	
	return pivot;
}
//方法2:左右指针
int pose2(int* a, int left, int right)
{
	int index = Midkey(a, left, right);
	swap(&a[index], &a[left]);

	int begin = left;
	int end = right;
	int key = begin;
	while (begin < end)
	{
		while (begin < end && a[end] >= a[key])
		{
			end--;
		}
		while (begin < end && a[begin] <= a[key])
		{
			begin++;
		}
		swap(&a[begin], &a[end]);
	}
	swap(&a[begin], &a[key]);

	return begin;//现在begin位置存的是arr[key];
}
//方法3:左右指针
int pose3(int* a, int left, int right)
{
	int index = Midkey(a, left, right);
	swap(&a[index], &a[left]);

	int key = left;
	int prev = left;
	int cur = left + 1;

	while (cur <= right)
	{
		if (a[cur] < a[key]&&++prev!=cur)
		{
			swap(&a[prev], &a[cur]);
		}
		cur++;
	}
	swap(&a[prev], &a[key]);
	return prev;
}//

void QuickSort(int* a, int left, int right)
{
	if (left >= right)
		return;

	//int keyi = pose1(a, left, right);
	//int keyi = pose2(a, left, right);
	int keyi = pose3(a, left, right);


	//[left,keyi-1] keyi [keyi+1,right]
	QuickSort(a, left, keyi - 1);
	QuickSort(a, keyi + 1, right);
}

////初始版
//void QuickSort(int* a, int left, int right)
//{
//	if (left >= right)
//		return;
//
//	int index = Midkey(a, left, right);
//	swap(&a[index], &a[left]);
//
//	int begin = left;
//	int end = right;
//	int pivot = begin;
//	int key = a[begin];
//	while (begin < end)
//	{
//		//右边找小
//		while (begin < end && a[end] >= key)
//		{
//			end--;
//		}
//		a[pivot] = a[end];
//		pivot = end;
//
//		//左边找大
//		while (begin < end && a[begin] <= key)
//		{
//			begin++;
//		}
//		a[pivot] = a[begin];
//		pivot = begin;
//
//	}
//	pivot = begin;
//	a[pivot] = key;
//
//	//[left,pivot-1] pivot [pivot+1,right]
//	QuickSort(a, left, pivot - 1);
//	QuickSort(a, pivot + 1, right);
//}

void TestQuickSort()
{
	int arr[] = {3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	QuickSort(arr, 0, n - 1);
	Print(arr, n);
}

//归并排序
void _MergeSort(int*a,int left,int right,int*tmp)
{
	if (left >= right)
		return;

	int mid = (left + right) >> 1;
	//假设[left,mid] [mid+1,right]有序，我们就可以归并了
	_MergeSort(a, left, mid, tmp);
	_MergeSort(a, mid+1, right, tmp);

	//归并
	int begin1 = left;     int end1 = mid;
	int begin2 = mid + 1;  int end2 = right;
	int index = left;
	while (begin1 <= end1 && begin2 <= end2)
	{
		if (a[begin1] < a[begin2])
		{
			tmp[index++] = a[begin1++];
		}
		else
		{
			tmp[index++] = a[begin2++];
		}
	}
	while (begin1 <= end1)
	{
		tmp[index++] = a[begin1++];
	}
	while (begin2 <= end2)
	{
		tmp[index++] = a[begin2++];
	}
	//拷贝回去
	for (int i = left;i <=right;i++)
	{
		a[i] = tmp[i];
	}

}
void MergeSort(int*a,int n)
{
	int* tmp = (int*)malloc(sizeof(int) * n);
	_MergeSort(a, 0, n - 1, tmp);
	free(tmp);
}

void TestMergeSort()
{
	int arr[] = { 3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	MergeSort(arr, n);
	Print(arr, n);
}

//非递归实现快速排序
void QuickSortNore(int*a,int left,int right)
{
	int index = Midkey(a, left, right);
		swap(&a[index], &a[left]);
		int begin = left;
		int end = right;
		int pivot = begin;
		int key = a[begin];
		while (begin < end)
		{
			//右边找小
			while (begin < end && a[end] >= key)
			{
				end--;
			}
			a[pivot] = a[end];
			pivot = end;
	
			//左边找大
			while (begin < end && a[begin] <= key)
			{
				begin++;
			}
			a[pivot] = a[begin];
			pivot = begin;
	
		}
		pivot = begin;
		a[pivot] = key;
	
		//[left,pivot-1] pivot [pivot+1,right]
		//需要引入栈，先放着不写；
	
}


//非递归实现归并排序
void MergeSortNore(int* a, int n)
{
	int* tmp = (int*)malloc(sizeof(int) * n);
	int gap = 1;
	while (gap < n)
	{
		for (int i = 0;i < n;i+=gap*2)
		{
			//假设[i,i+gap-1] [i+gap,i+2*gap-1]有序，我们就可以归并了
			int begin1 = i;     int end1 =i+gap-1;
			int begin2 = i+gap;  int end2 =i+2*gap-1;
			//归并过程中右半区间不存在
			if (begin2 >=n)
			{
				break;
			}
			//归并过程中右半区间算多了
			if (end2 >= n)
			{
				end2 = n - 1;
			}
			int index = i;
			while (begin1 <= end1 && begin2 <= end2)
			{
				if (a[begin1] < a[begin2])
				{
					tmp[index++] = a[begin1++];
				}
				else
				{
					tmp[index++] = a[begin2++];
				}
			}
			while (begin1 <= end1)
			{
				tmp[index++] = a[begin1++];
			}
			while (begin2 <= end2)
			{
				tmp[index++] = a[begin2++];
			}
			//拷贝回去
			for (int j =i;j<= end2;j++)
			{
				a[j] = tmp[j];
			}
		}
		gap *= 2;
	}
	free(tmp);
}
void TestMergeSortNore()
{
	int arr[] = { 3,5,2,7,8,6,1,9,4,0 };
	int n = sizeof(arr) / sizeof(int);
	MergeSortNore(arr, n);
	Print(arr, n);
}

//// 测试排序的性能对比----有点问题后面再调整
//void TestOP()
//{
//	srand((unsigned int)time(NULL));
//	const int N = 1000000;
//	int* a1 = (int*)malloc(sizeof(int) * N);
//	int* a2 = (int*)malloc(sizeof(int) * N);
//	int* a3 = (int*)malloc(sizeof(int) * N);
//	int* a4 = (int*)malloc(sizeof(int) * N);
//	int* a5 = (int*)malloc(sizeof(int) * N);
//	int* a6 = (int*)malloc(sizeof(int) * N);
//	int* a7 = (int*)malloc(sizeof(int) * N);
//
//	for (int i = 0; i < N; ++i)
//	{
//		a1[i] = rand();
//		//a1[i] = i;
//		a2[i] = a1[i];
//		a3[i] = a1[i];
//		a4[i] = a1[i];
//		a5[i] = a1[i];
//		a6[i] = a1[i];
//		a7[i] = a1[i];
//	}
//
//	int begin1 = clock();
//	//InsertSort(a1, N);
//	int end1 = clock();
//
//	int begin2 = clock();
//	ShellSort(a2, N);
//	int end2 = clock();
//
//	int begin3 = clock();
//	//SelectSort(a3, N);
//	int end3 = clock();
//
//	int begin4 = clock();
//	HeapSort(a4, N);
//	int end4 = clock();
//
//	int begin5 = clock();
//	QuickSort(a5, 0, N - 1);
//	//QuickSort(a4, 0, N - 1);
//	int end5 = clock();
//
//	int begin6 = clock();
//	//MergeSort(a6, N);
//	int end6 = clock();
//
//	int begin7 = clock();
//	BubbleSort(a7, N);
//	//BubbleSort(a4, N);
//	int end7 = clock();
//
//	printf("InsertSort:%d\n", end1 - begin1);
//	printf("ShellSort:%d\n", end2 - begin2);
//	printf("SelectSort:%d\n", end3 - begin3);
//	printf("HeapSort:%d\n", end4 - begin4);
//	printf("BubbleSort:%d\n", end7 - begin7);
//
//	printf("QuickSort:%d\n", end5 - begin5);
//	printf("MergeSort:%d\n", end6 - begin6);
//
//	free(a1);
//	free(a2);
//	free(a3);
//	free(a4);
//	free(a5);
//	free(a6);
//	free(a7);
//
//}


int main()
{
	//TestOP();
	
	TestInsertSort();//直接插入排序
	TestShellSort();//希尔排序
	TestSelectSort();//选择排序
	TestHeapSort();//堆排序
	TestBubbleSort();//冒泡排序
	TestQuickSort();//快速排序
	TestMergeSort();//归并排序
	TestMergeSortNore();//非递归实现归并排序
	return 0;
}//