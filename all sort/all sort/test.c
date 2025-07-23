#include"Sort.h"

void PrintArr(int* arr, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

void test1()
{
	int a[] = { 5, 3, 9, 6, 2, 4, 7, 1, 8 };
	int size = sizeof(a) / sizeof(a[0]);
	printf("ÅÅÐòÇ°:");
	PrintArr(a, size);

	//Ö±½Ó²åÈëÅÅÐò
	//InsertSort(a, size);
	//Ï£¶ûÅÅÐò
	//ShellSort(a, size);
	//Ö±½ÓÑ¡ÔñÅÅÐò
	SelectSort(a, size);

	printf("ÅÅÐòºó:");
	PrintArr(a, size);
}

int main()
{
	test1();
	return 0;
}