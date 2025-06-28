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



#include<stdio.h>

int main()
{
	int a = 0;
	int b = 1;
	!(a = '0') && b--;
	printf("%d", a + b);//
	return 0;
}