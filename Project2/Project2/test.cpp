#define _CRT_SECURE_NO_WARNINGS 1
//11
//
#include<stdio.h>
int main()
{
	int a[12] = { 1,2,3,4,5,6,7,8,9,10,11,12 }£¬ * p[4], i;
	for (i = 0; i < 4; i++)
		p[i] = &a[i * 3];
	printf("%d\n"£¬p[3][2]);
	return 0;
}//

int func(int x)
{
	int count = 0;
	while (x)
	{
		count++;
		x = x & (x - 1);//ÓëÔËËã
	} 
	return count;
}

int count = 0;
int x = -1;
while (x)
{
	count++;
	x = x >> 1;
}
printf("%d", count);


#include <stdio.h>
int main()
{
	int x = -1;
	unsigned int y = 2;
	if (x > y)
	{
		printf("x is greater");
	} 
	else
	{
	printf("y is greater");
	} 
	return 0;
}

#include <stdio.h>
int main()
{
	int i = 1;
	sizeof(i++);
	printf("%d\n", i);
	return 0;
}///

int main()
{
	char c = 'A';
	if ('0' <= c <= '9') printf("YES");
	else printf("NO");
	return 0;
}

#include<stdio.h>
int main()
{
	int n = 1001;
	int ans = 0;
	for (int i = 1; i <= n; ++i)
	{
		ans ^= i % 3;
	}
	printf("%d", ans);
	return 0;
}//

int fun(unsigned int x)
{
	int n = 0;
	while (x + 1)
	{
		n++;
		x = x | (x + 1);
	} 
	return n;
}//

int fun(char* s)
{
	char* t = s;
	while (*t++);
	return(t - s);
}

struct T
{
	char name[20];
	int age;
	int sex;
} a[5], * pa = a;

int fun(int n)
{
	int prod = 1, i = 0;
	for (i = 1; i <= n; i++)
	{
		prod *= i;
	} 
	return prod;
}



int fun(int a[], int n)
{
	int i, j;
	j = 0;
	for (i = 0; i < n; i++)
		if (a[i] % 2 == _________)
		{
			a[j] = a[i];
			_________;
		} 
	return _________;
}////