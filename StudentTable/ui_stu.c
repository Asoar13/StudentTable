#include "ui_stu.h"

void Ui_GetOneStuInfo(Node** head)
{
	printf("请输入学生信息：\n");
	//学号输入
	printf("学号 => ");
	int num;
	while (scanf("%d", &num) != 1 || num <= 0)
		io_InputError("学号");
	io_ClearBuffer();
	//姓名输入
	printf("姓名 => ");
	char name[NAME_LENGTH];
	while (scanf("%s", name) != 1)
		io_InputError("姓名");
	io_ClearBuffer();
	//年龄输入
	printf("年龄 => ");
	int age;
	while (scanf("%d", &age) != 1 || age >= 100 || age <= 0)
		io_InputError("年龄");
	Serve_StudentAndLink(head, Stu_WriteIntoStu(num, name, age));
}

void Ui_GetStuInfo(Node** head)
{
	printf("==================================开始录入==============================\n");
	do
	{
		Ui_GetOneStuInfo(head);
	} while (io_CheckContinue());
	printf("==================================完成录入==============================\n\n");
}

void Ui_PrintStu(Student* stu)
{
	printf("%10s（%-2d岁）%d号\n", stu->name, stu->age, stu->number);
}

void Ui_PrintAllStu(Node* head)
{
	printf("==================================所有学生==============================\n");
	Serve_TraverseWithStuAction(head, Ui_PrintStu);
	printf("==================================完成展示==============================\n\n");
}

void Ui_PrintStuByName(Node* head)
{
	printf("输入目标姓名：");
	char name[NAME_LENGTH];
	while (scanf("%s", name) != 1)
		io_InputError("姓名");
	printf("==================================所有目标==============================\n");
	if (intServe_FindByNameWithStuAction(head, Ui_PrintStu, name) == 0)
		printf("查无此人\n");
	printf("==================================查找完成==============================\n\n");
}
