#include"Queue.h"

void test1()
{
	Queue q;
	QueueInit(&q);

	QueuePush(&q, 1);
	QueuePush(&q, 2);
	QueuePush(&q, 3);
	QueuePush(&q, 4);

	printf("队首是:%d\n",QueueHead(&q));
	printf("队尾是:%d\n",QueueTail(&q));
	printf("size:%d\n", QueueSize(&q));

	QueueDestory(&q);
}

int main()
{
	test1();
}