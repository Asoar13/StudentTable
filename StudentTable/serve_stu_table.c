#include "serve_stu_table.h"

/*===============================数据操作区===============================*/

Student* stutable_CreatStudent()
{
	Student* stu = (Student*)calloc(sizeof(Student), 1);
	if (stu == NULL)
	{
		printf("学生创建失败！\n");
		return NULL;
	}
	return stu;
}

void stutable_WriteIntoStu(Node** head, int number, char name[NAME_LENGTH], int age)
{
	//数据和节点一起写入stu
	Student* stu = stutable_CreatStudent();
	if (stu == NULL) return;
	stu->number = number;
	stu->age = age;
	strncpy(stu->name, name, NAME_LENGTH);
	//节点连接到链表
	link_AddTail(head, &(stu->node));
}


/*===============================动作操作区===============================*/

void stutable_GetStuInfo(Node** head)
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
	stutable_WriteIntoStu(head, num, name, age);
}
