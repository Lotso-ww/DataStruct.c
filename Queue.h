#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
//这里不用再包含Tree.h,会导致头文件重复包含

//typedef int QDataType;
//把类型int修改为二叉树节点结构类型
//前置声明
typedef struct BinaryNode* QDataType;
//一定要带上struct 其实写struct BTNode*也可以

typedef struct QueueNode
{
	QDataType data;
	struct QueueNode* next;
}QueueNode;

typedef struct Queue
{
	QueueNode* phead;
	QueueNode* ptail;
	//int size;//队中有效数据个数
}Queue;

//队列的初始化
void QueueInit(Queue* pq);

//入队
void QueuePush(Queue* pq, QDataType x);

//队列判空
bool QueueEmpty(Queue* pq);

//出队
void QueuePop(Queue* pq);

//取队首数据
QDataType QueueHead(Queue* pq);

//取队尾数据
QDataType QueueTail(Queue* pq);

//队列有效数据个数
int QueueSize(Queue* pq);

//队列的销毁
void QueueDestory(Queue* pq);