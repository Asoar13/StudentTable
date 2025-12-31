#include "io_utils.h"

bool io_CheckContine()
{
	printf("按【q】退出，【其它键】继续 => ");
	char ch = getchar();
	io_ClearBuffer();	//清除多余输入
	if (ch == 'q')
		return false;
	return true;
}

void io_ClearBuffer()
{
	char ch;
	while ((ch = getchar()) != '\n' && ch != EOF);
}

void io_InputError(const char* promot)
{
	io_ClearBuffer();		//清除多余输入
	printf("输入格式错误 or 不符合常理\n重新输入%s => ", promot);
}
