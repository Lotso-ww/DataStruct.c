#define _CRT_SECURE_NO_WARNINGS

#include"seqlist.h"

void test1()
{
	SL s1;
	SLInit(&s1);
	SLPushBack(&s1, 1);
	SLPushBack(&s1, 2);
	SLPushBack(&s1, 3);
	SLPushBack(&s1, 4);
	SLPushBack(&s1, 5);
}

int main()
{
	test1();
	return 0;
}////