#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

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

//增删查改几个接口

//尾插
void SLPushBack(SL* ps, SLTDataType x);
//头插
void SLPushFront(SL* ps, SLTDataType x);
//尾删
void SLPopBack(SL* ps);
//头删
void SLPopFront(SL* ps);
//指定插入
void SLInsert(SL* ps, int pos, SLTDataType x);
//指定删除
void SLDelete(SL* ps, int pos, SLTDataType x);
//查
int SLFind(SL* ps, SLTDataType x);
//改
void SLModify(SL* ps, int pos, SLTDataType x);
//打印
void SLPrint(SL* ps);
//释放内存
void SLRelease(SL* ps);