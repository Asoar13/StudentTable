#include "ui_stu.h"

void ui_GetStuInfo(Node** head)
{
	printf("请输入学生信息：\n");
	//学号输入
	printf("学号 => ");
	int num;
	while (scanf("%d", &num) != 1 || num <= 0)
		io_InputError("学号");
	//姓名输入
	printf("姓名 => ");
	char name[NAME_LENGTH];
	while (scanf("%s", name) != 1)
		io_InputError("姓名");
	//年龄输入
	printf("年龄 => ");
	int age;
	while (scanf("%d", &age) != 1 || age >= 100 || age <= 0)
		io_InputError("年龄");
	Serve_StudentAndLink(head, Stu_WriteIntoStu(num, name, age));
}