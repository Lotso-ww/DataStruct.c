#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

typedef int HPDataType;
typedef struct Heap
{
	HPDataType* arr;
	int size;
	int capacity;
}HP;

//初始化
void HPInit(HP* php);

//销毁
void HPDestory(HP* php);

//打印
void HPPrint(HP* php);

//交换
void swap(int* a, int* b);

//向上调整
void AdjustUp(HPDataType* arr, int child);

//向下调整
void AdjustDown(HPDataType* arr, int parent, int n);

//往堆里面插入数据
void HPPush(HP* php, HPDataType x);

//判空
bool HPEmpty(HP* php);

//删除(堆顶操作)
void HPPop(HP* php);

//取堆顶
HPDataType HPTop(HP* php);

//求size
int HPSize(HP* php);