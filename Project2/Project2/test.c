#define _CRT_SECURE_NO_WARNINGS 1
////11
////
//#include<stdio.h>
//int main()
//{
//	int a[12] = { 1,2,3,4,5,6,7,8,9,10,11,12 }， * p[4], i;
//	for (i = 0; i < 4; i++)
//		p[i] = &a[i * 3];
//	printf("%d\n"，p[3][2]);
//	return 0;
//}//
//
//int func(int x)
//{
//	int count = 0;
//	while (x)
//	{
//		count++;
//		x = x & (x - 1);//与运算
//	} 
//	return count;
//}
//
//int count = 0;
//int x = -1;
//while (x)
//{
//	count++;
//	x = x >> 1;
//}
//printf("%d", count);
//
//
//#include <stdio.h>
//int main()
//{
//	int x = -1;
//	unsigned int y = 2;
//	if (x > y)
//	{
//		printf("x is greater");
//	} 
//	else
//	{
//	printf("y is greater");
//	} 
//	return 0;
//}
//
//#include <stdio.h>
//int main()
//{
//	int i = 1;
//	sizeof(i++);
//	printf("%d\n", i);
//	return 0;
//}///
//
//int main()
//{
//	char c = 'A';
//	if ('0' <= c <= '9') printf("YES");
//	else printf("NO");
//	return 0;
//}
//
//#include<stdio.h>
//int main()
//{
//	int n = 1001;
//	int ans = 0;
//	for (int i = 1; i <= n; ++i)
//	{
//		ans ^= i % 3;
//	}
//	printf("%d", ans);
//	return 0;
//}//
//
//int fun(unsigned int x)
//{
//	int n = 0;
//	while (x + 1)
//	{
//		n++;
//		x = x | (x + 1);
//	} 
//	return n;
//}//
//
//int fun(char* s)
//{
//	char* t = s;
//	while (*t++);
//	return(t - s);
//}
//
//struct T
//{
//	char name[20];
//	int age;
//	int sex;
//} a[5], * pa = a;
//
//int fun(int n)
//{
//	int prod = 1, i = 0;
//	for (i = 1; i <= n; i++)
//	{
//		prod *= i;
//	} 
//	return prod;
//}
//
//
//
//int fun(int a[], int n)
//{
//	int i, j;
//	j = 0;
//	for (i = 0; i < n; i++)
//		if (a[i] % 2 == _________)
//		{
//			a[j] = a[i];
//			_________;
//		} 
//	return _________;
//}////
//
//
//
//float f[10];
//// 假设这里有对f进行初始化的代码
//for (int i = 0; i < 10;)
//{
//	if (f[++i] == 0)
//		break;
//}
//
//
//
//void GetMemory(char** p, int num)
//{
//	if (NULL == p && num <= 0)//1
//		return;
//	*p = (char*)malloc(num);
//	return;
//} 
//int main()
//{
//	char* str = NULL;
//	GetMemory(&str, 80); //2
//	if (NULL != str)
//	{
//		strcpy(&str, "hello"); //3
//		printf(str); //4
//	} 
//	return 0;
//}
//
//#include <stdio.h>
//typedef union
//{
//	int a;
//	struct
//	{
//		short b;
//		short c;
//	};
//}X;
//int main()
//{
//	X x;
//	x.a = 0x20150810;
//	printf("%x,%x\n", x.b, x.c);
//	return 0;
//}
//
//#include<stdio.h>
//int main()
//{
//	unsigned char i = 7;
//	int j = 0;
//	for (; i > 0; i -= 3)
//	{
//		++j;
//	}
//	printf("%d\n", j);
//	return 0;
//}

#include<stdio.h>
#define  N   100
int fun(int A[], int m, int B[], int n, int C[])
{
	int count = 0;
	int index = 0;
	int i, j;
	for (i = 0; i < m; i++)
	{
		for (j = 0; j < n; j++)
		{
			if (A[i] == B[j])
			{
				C[index++] = A[i];
			}
		}
	}
	if (index == 0)
	{
		return 0;
	}
	int prev, mos;
	prev = 0;
	mos = prev + 1;
	while (mos < index)
	{
		if (C[mos] != C[prev] && ++prev != mos)
		{
			C[prev] = C[mos];
		}
		mos++;
	}
	return prev + 1;
}
main()
{
	int a[N] = { 1,2,2,3,3,3,5,6,7 }, b[N] = { 2,2,3,3,6,8 }, c[N];
	int k, i; void NONO();
	k = fun(a, 9, b, 6, c);
	if (k > 0)
	{
		printf("A和B数组交集元素个数：%d\n", k);
		for (i = 0; i < k; i++)
			printf("%d ", c[i]);
	}
	else
		printf("A和B数组无交集！\n");
	NONO();
}
void NONO()
{
	int a[N] = { 0 }, b[N] = { 0 }, c[N];
	int k, i, n = 99, m = 99;
	FILE* fp;
	fp = fopen("..\\in.dat", "r");
	for (i = 0; i < 99; i++)
		fscanf(fp, "%d", &a[i]);
	for (i = 0; i < 99; i++)
		fscanf(fp, "%d", &b[i]);
	fclose(fp);
	k = fun(a, n, b, m, c);
	fp = fopen("..\\out.dat", "w");
	fprintf(fp, "%d\n", k);
	for (i = 0; i < k; i++)
		fprintf(fp, "%d ", c[i]);
	fclose(fp);
}//