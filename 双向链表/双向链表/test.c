#include"List.h"

void test1()
{
	//初始化
	ListNode* plist = NULL;
	LTInit(&plist);

	////优化
	//ListNode* plist = LTInit();

	//尾插
	LTPushBack(plist, 1);
	LTPushBack(plist, 2);
	LTPushBack(plist, 3);
	LTPushBack(plist, 4);
	LTPrint(plist);

	//头插
	LTPushFront(plist, 5);
	LTPrint(plist);

	//尾删
	LTPopBack(plist);
	LTPrint(plist);

	//头删
	LTPopFront(plist);
	LTPrint(plist);

	//查找
	ListNode* pos = LTFind(plist, 2);
	/*if (pos)
		printf("找到了\n");
	else
		printf("没找到\n");*/

		//指定位置之后插入
	LTInsert(pos, 100);
	LTPrint(plist);

	//指定位置删除
	LTErase(pos);
	LTPrint(plist);

	//销毁
	LTDestory(plist);
	plist == NULL;
}
int main()
{
	test1();
	return 0;
}