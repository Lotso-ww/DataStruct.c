#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

typedef int ListDataType;

//带头双向循环链表
typedef struct ListNode
{
	struct ListNode* prev;
	struct ListNode* next;
	ListDataType data;
}ListNode;

//定义一个头结点
ListNode* ListInit();

//打印
void ListPrint(ListNode* phead);
//销毁
void ListDestory(ListNode* phead);

//增删查改这几个接口--节省时间的写法(复用函数)

//查找
ListNode* ListFind(ListNode* phead, ListDataType x);
//在pos前面插入x
void ListInsert(ListNode* pos, ListDataType x);
//删除pos位置的值
void ListErase(ListNode* pos);
//尾插
void ListPushBack(ListNode* phead, ListDataType x);
//头插
void ListPushFront(ListNode* phead, ListDataType x);
//尾删
void ListPopBack(ListNode* phead);
//头删
void ListPopFront(ListNode* phead);
