#pragma once
#include<stdio.h>
#include<stdlib.h>

//定义顺序表的结构
typedef int SLTDataType;
typedef struct Seqlist
{
	SLTDataType* arr;//存储数据
	int size;//有效数据个数
	int capacity;//空间容量
}SL;


//顺序表初始化
void SLInit(SL* ps);


//尾插
void SLPushBack(SL* ps, SLTDataType x);
