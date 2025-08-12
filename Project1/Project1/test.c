#define _CRT_SECURE_NO_WARNINGS
//一.已知四位数3025具有一个特殊性质：它的前两位数字30与后两位数字25之和是55，而55的平方正好等于3025。编程找出所有具有这种性质的四位数。

// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     int a=0;
//     int b=0;
//     int k=0;
//     int s=0;
//     for(k=sqrt(1000);k<sqrt(10000);k++)
//     {
//         s=k*k;
//         a=s/100;
//         b=s%100;
//         if(a>=10 && a<=100 && b>=1 && b<100 && (a+b)==k)
//         {
//             printf("Found:%d(a=%d,b=%d)\n",s,a,b);
//         }
//     }
//     return 0;
// }

//编写一个函数Reverse，实现数组倒序，假设原数组为{1,2,3,4,5,9,45,23,0}，并在主函数中实现该改函数的调用，并分别输出倒序前后的数组内容。

// #include<stdio.h>
// void Reverse(int*arr,int n)
// {
//     int begin=0;
//     int end=n-1;
//     while(begin<end)
//     {
//         int temp=arr[begin];
//         arr[begin]=arr[end];
//         arr[end]=temp;
//         begin++;
//         end--;
//     }
// }

// int main()
// {
//     int arr[]={1,2,3,4,5,9,45,23,0};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     // printf("倒序前的数组：");
//     for(int i=0;i<n;i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     printf("\n");//换个行
//     Reverse(arr,n);//调用逆序函数
//     // printf("倒序后的数组：");
//     for(int i=0;i<n;i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }



//.写一个函数，用冒泡法或选择法对输入的10个字符按由小到大的顺序排列，并在主函数实现调用。

//方法1：冒泡排序
//#include<stdio.h>
//void BubbleSort(char* arr, int n)
//{
//    for (int i = 0;i < n - 1;i++)
//    {
//        int flag = 1;//假设有一趟已经有序
//        for (int j = 0;j < n - i-1;j++)
//        {
//            if (arr[j] > arr[j+1])
//            {
//                char temp = arr[j];
//                arr[j] = arr[j+1];
//                arr[j+1] = temp;
//                flag = 0;//只要交换过就无序
//            }
//        }
//        if (flag == 1)//证明这次已经有序了，直接跳出，节省了时间，提高了效率
//        {
//            break;
//        }
//    }
//}
//
//int main()
//{
//    char arr[10] = { 0 };
//    printf("输入你想排序的10个字符:");
//    for (int i = 0;i < 10;i++)
//    {
//        scanf(" %c", &arr[i]);//%c输入的时候，如果你自己测试的时候，输入一个空一格，那就会出现读取了空白字符的问题，在%c前加上空格可以避免这个问题
//    }
//    BubbleSort(arr, 10);
//    printf("排序后的字符:");
//    for (int i = 0;i < 10;i++)
//    {
//        printf("%c ", arr[i]);
//    }
//    return 0;
//}


//方法2：选择排序
// #include<stdio.h>
// void SelectSort(char*arr,int n)
// {
//   int k=0;
//   for(int i=0;i<n-1;i++)
//   {
//     k=i;
//     for(int j=i+1;j<n;j++)
//     {
//         if(arr[j]<arr[k])
//         {
//             k=j;
//         }
//     }
//     char temp=arr[k];arr[k]=arr[i];arr[i]=temp;
//   }
// }

// int main()
// {
//     char arr[10]={0};
//     for(int i=0;i<10;i++)
//     {
//       scanf("%c",&arr[i]);
//     }
//     SelectSort(arr,10);
//     for(int i=0;i<10;i++)
//     {
//         printf("%c ",arr[i]);
//     }
//     return 0;
// }






//输出1到100之间的所有素数，并求出其和值
//#include<stdio.h>
//#include<math.h>
//#include<stdbool.h>
//
//bool Prime(int i)
//{
//	if (i <= 1)
//		return false;
//	for (int j = 2;j <= sqrt(i);j++)
//	{
//		if (i % j == 0)
//		{
//			return false;
//		}
//	}
//	return true;
//}
//
//int main()
//{
//	int sum = 0;
//	for (int i = 1;i <= 100;i++)
//	{
//		if (Prime(i))
//		{
//			printf("%d ", i);
//			sum += i;
//		}
//	}
//	printf("\n");
//	//1060
//	printf("1到100之间的素数的和是%d", sum);
//	return 0;
//}




//从键盘输入一个不多于4位的正整数，要求用函数实现：
//①求出它是几位数②分别打印出每一位数字③按逆序打印出各位数字。\

//#include<stdio.h>
//
//int Count_number(int num)
//{
//	int countn = 0;
//	while (num)
//	{
//		countn++;
//		num /= 10;
//	}
//	return countn;
//}
//
//void Print_Sort(int num)
//{
//	if (num > 9)
//	{
//		Print_Sort(num / 10);
//	}
//	printf("%d ", num%10);
//}
//
//void Print_Rsort(int num)
//{
//	while (num)
//	{
//		printf("%d ", num % 10);
//		num /= 10;
//	}
//}
//
//int main()
//{
//	int num = 0;
//	printf("请输入一个不多于4位的正整数：");
//	scanf("%d", &num);
//	int count = Count_number(num);
//	if (count > 0 && count < 5)
//	{
//		printf("这个数字是%d位数\n", count);
//		printf("顺序打印这个数字的每一位:");
//		Print_Sort(num);
//		printf("\n");
//		printf("逆序打印这个数字的每一位:");
//		Print_Rsort(num);
//	}
//	return 0;
//}



//#include<stdio.h>
//
//int main()
//{
//	int a = 0;
//	int b = 1;
//	!(a = '0') && b--;
//	printf("%d", a + b);//
//	return 0;
//}
//#include <stdio.h>
//#pragma warning (disable:4996)
//int my_isalpha(char c)
//{
//	if (c >= 'A' && c <= 'Z') return 1;
//	else if (c >= 'a' && c <= 'z') return -1;
//	else  return 0;
//}
//void a()
//{
//	char ch;
//	int sort;
//	printf("±????ò?????????ü?????ü??×?·??????à,??????×?·??¨??????\n");
//	do
//	{
//		ch = getchar();
//		if (ch != '\n')
//		{
//			sort = my_isalpha(ch);
//			/**********************found***********************/
//			switch (-1 <= sort && sort <= 1)
//			{
//			case 1: printf("%c", '*'); break;
//				/**********************found***********************/
//			case -1: printf("%c", '#'); break;
//			case 0: printf("%c", '?');
//			}
//		}
//		/**********************found***********************/
//	} while (ch != '\n');
//	printf("%c", '\n');
//}
//void main()
//{
//	a();
//}


//
//#include <stdio.h>
//#pragma warning (disable:4996)
//double  fun(int  n)
//{
//    int ans = 1; double sum = 1;
//    for (int i = 1; i <= n; i++)
//    {
//        ans *= i;
//        sum += 1.0/ ans;
//    }
//    return sum;
//
//}
//main()
//{
//    int  n;     double  s;
//    void NONO();
//    printf("Input n:  ");  scanf("%d", &n); getchar();
//    s = fun(n);
//    printf("s=%f\n", s);
//    NONO();
//    getchar();
//}
//void NONO()
//{/* 请在此函数内打开文件，输入测试数据，调用 fun 函数，输出数据，关闭文件。 */
//    FILE* rf, * wf; int n, i; double s;
//    rf = fopen("in.dat", "r");
//    wf = fopen("out.dat", "w");
//    for (i = 0; i < 10; i++) {
//        fscanf(rf, "%d", &n);
//        s = fun(n);
//        fprintf(wf, "%lf\n", s);
//    }
//    fclose(rf); fclose(wf);
//}

//
//#include <stdio.h>
//#include<stdlib.h>
//#pragma warning (disable:4996)
//#define N 10
//int fun(int x[], int e, int* sum)
//{
//    int i = 0;
//    int count = 0;
//    *sum = 0;
//    for (i = 0; i < N; i++)
//    {
//        if (x[i] % e == 0)
//        {
//            count++;
//        }
//        else
//            (*sum) += x[i];
//    }
//    return count;
//
//}
//main()
//{
//    void NONO();
//    int x[N] = { 1, 7, 8, 6, 10, 15, 11, 13, 29, 31 }, e = 3, n, sum;
//    n = fun(x, e, &sum);
//    printf("n=%d,sum=%d\n", n, sum);
//    NONO();
//}//
//
//
//
//void NONO()
//{
//    /* 请在此函数内打开文件，输入测试数据，调用 fun 函数，
//       输出数据，关闭文件。 */
//    int i, j, x[10], n, e, sum;
//    FILE* rf, * wf;
//
//    rf = fopen("in.dat", "r");
//    wf = fopen("out.dat", "w");
//    for (i = 0; i < 5; i++) {
//        for (j = 0; j < 10; j++) fscanf(rf, "%d ", &x[j]);  fscanf(rf, "%d", &e);
//        n = fun(x, e, &sum);
//        fprintf(wf, "%d, %d\n", n, sum);
//    }
//    fclose(rf);
//    fclose(wf);
//}
//


//#include   <stdio.h>
//void NONO();
//void  fun(int* a, int* b, int* c, int* d)
//{
//    int arr[4] = { *a,*b,*c,*d };
//    for (int i = 0; i < 4; i++)
//    {
//        if (*a < arr[i]) *a = arr[i];
//        if (*d > arr[i]) *d = arr[i];
//    }
//}
//main()
//{
//    int  a, b, c, d;
//    printf("请输入4个整数:    ");  scanf("%d%d%d%d", &a, &b, &c, &d);
//    printf("输入数据:    %d,%d,%d,%d\n", a, b, c, d);
//    fun(&a, &b, &c, &d);
//    printf("最大值:%d,最小值:%d\n", a, d);
//    NONO();
//    getchar();
//}
//
//void NONO()
//{/* 本函数用于打开文件，输入数据，调用函数，输出数据，关闭文件。 */
//    FILE* fp, * wf;
//    int i, a, b, c, d;
//
//    fp = fopen("in.dat", "r");
//    wf = fopen("out.dat", "w");
//    for (i = 0; i < 5; i++)
//    {
//        fscanf(fp, "%d %d %d %d", &a, &b, &c, &d);
//        fun(&a, &b, &c, &d);
//        fprintf(wf, "a=%d,d=%d\n", a, d);
//    }
//    fclose(fp);
//    fclose(wf);
//}////


//#include <stdio.h>
//#include <string.h>
//
//void  fun(char* s, char  t[])
//{
//    int size = strlen(s);
//    int j = 0;
//    for (int i = 0; i < size; i++)
//    {
//        if (s[i] % 2 == 0)
//        {
//            t[j] = s[i];
//            j++;
//        }
//    }
//}
//
//main()
//{
//    char   s[100], t[100]; void NONO();
//    printf("\nPlease enter string S:"); scanf("%s", s);
//    fun(s, t);
//    printf("\nThe result is: %s\n", t);
//    NONO();
//    getchar();
//}
//
//void NONO()
//{/* 本函数用于打开文件，输入数据，调用函数，输出数据，关闭文件。 */
//    char s[100], t[100];
//    FILE* rf, * wf;
//    int i;
//
//    rf = fopen("in.dat", "r");
//    wf = fopen("out.dat", "w");
//    for (i = 0; i < 10; i++) {
//        fscanf(rf, "%s", s);
//        fun(s, t);
//        fprintf(wf, "%s\n", t);
//    }
//    fclose(rf);
//    fclose(wf);
//}

//
//
//#include <stdio.h>
//float  fun(int m, int n)
//{
//    float s = 1, q = 1, u = 1;
//    for (int i = 1; i <= m; i++)
//    {
//        s *= i;
//    }
//    for (int j = 1; j <= n; j++)
//    {
//        q *= j;
//    }
//    for (int k = 1; k <= m - n; k++)
//    {
//        u *= k;
//    }
//    float p =s / (q * u);
//    return p;
//}
//
//main()   /* 主函数 */
//{
//    void NONO();
//    printf("P=%f\n", fun(12, 8));
//    NONO();
//    getchar();
//}
//
//void NONO()
//{/* 本函数用于打开文件，输入数据，调用函数，输出数据，关闭文件。 */
//    FILE* fp, * wf;
//    int i, m, n;
//    float s;
//
//    fp = fopen("in.dat", "r");
//    wf = fopen("out.dat", "w");
//    for (i = 0; i < 10; i++) {
//        fscanf(fp, "%d,%d", &m, &n);
//        s = fun(m, n);
//        fprintf(wf, "%f\n", s);
//    }
//    fclose(fp);
//    fclose(wf);
//}


//#include<stdio.h>
//int main()
//{
//	int k = 5, n = 0;
//	do {
//		switch (k)
//		{
//		case 1: case 3: n += 1, k--; break;
//		default:n = 0; k--;
//		case 2:case 4:n += 2; k--; break;
//		}
//		printf("%d", n);
//	} while (k > 0 && n < 5);
//	return 0;
//}

//int x = 5, y = 7;
//void swap()
//{
//	int z;
//	z = x;
//	x = y;
//	y = z;
//} 
//int main()
//{
//	int x = 3, y = 8;
//	swap();
//	printf("%d,%d\n"，x, y);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	char s[] = "\\123456\123456\t";
//	printf("%d\n", strlen(s));
//	return 0;
//}

//#include <stdio.h>
//#define N 2
//#define M N + 1
//#define NUM (M + 1) * M / 2
//int main()
//{
//	printf("%d\n", NUM);
//	return 0;
//}

int f(int n)
{
	static int i = 1;
	if (n >= 5)
		return n;
	n = n + i;
	i++;
	return f(n);
}

#include <stdio.h>
int i;
void prt()
{
	for (i = 5; i < 8; i++)
		printf("%c", '*');
	printf("\t");
} 
int main()
{
	for (i = 5; i <= 8; i++)
		prt();
	return 0;
}

int main()
{
	int m, n;
	printf("Enter m,n;");
	scanf("%d%d", &m, &n);
	while (m != n) //1
	{
		while (m > n) m = m - n; //2
		while (n > m) n = n - m; //3
	}
	printf("m=%d\n", m);
	return 0;
}

#include <stdio.h>
int main()
{
	char c;
	int v0 = 0, v1 = 0, v2 = 0；
		do
		{
			switch (c = getchar())
			{
			case'a':case'A':
			case'e':case'E':
			case'i':case'I':
			case'o':case'O':
			case'u':case'U':v1 += 1;
				default：v0 += 1; v2 += 1;
			}
		} while (c != '\n');
	printf("v0=%d,v1=%d,v2=%d\n", v0, v1, v2);
	return 0;
}

int gcd(char x, char y)
{
	int min = x < y ? x : y;
	for (min = 0; min > 0; min--)
		if (x% min = 0 && y % min = 0)
			return min;
}


for (i = 0; i <= n - 1; i++) // (1)
for (j = n; j > i; j--) // (2)
state; // (3)


#include <stdio.h>
int main()
{
	char ch[80] = "123abcdEFG*&";
	int j;
	puts(ch);
	for (j = 0; ch[j] != '\0'; j++)
		if (ch[j] >= 'A' && ch[j] <= 'Z')
			ch[j] = ch[j] + 'e' - 'E';
	puts(ch);
	return 0;
}


t = 0;
while (printf("*"))
{
	t++;
	if (t < 3)
		break;
}

#include <stdio.h>
int main()
{
	char ch;
	while ((ch = getchar()) != '\n')
	{
		if (ch % 2 != 0 && (ch >= 'a' && ch <= 'z'))
			ch = ch - 'a' + 'A';
		putchar(ch);
	}
	printf("\n");
	return 0;
}

for (int i = 0; i < MAX1; i++)
{
	for (int j = 0; j < MAX2; j++)
	{
		if (condition)
		{
			i = MAX1;
			break;
		}
	}
}

for (; symbol != 1 && condition2; )
{
	for (; symbol != 1 && condition3; )
	{
		if (condition1)
			symbol = 1;
	}
}

for (; condition2; )
{
	for (; condition3; )
	{
		if (condition1)
			symbol = 1;
	} if (
		symbol == 1)
		break;
}