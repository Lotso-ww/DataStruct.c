#include"stack.h"

void test1()
{
	ST ps;
	STInit(&ps);
	//入栈
	STPush(&ps, 1);
	STPush(&ps, 2);
	STPush(&ps, 3);
	STPush(&ps, 4);

	while (!STEmpty(&ps))
	{
		//取栈顶元素，打印
		STDataType top = STTop(&ps);
		printf("%d ", top);

		//出栈
		STPop(&ps);
	}
	printf("\n");

	//销毁
	STDestory(&ps);
}

int main()
{
	test1();
}