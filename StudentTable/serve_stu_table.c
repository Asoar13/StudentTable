#include "serve_stu_table.h"

/*===============================对象区(仅操作stu)===============================*/

Student* stutable_CreatStudent()
{
	Student* stu_ptr = (Student*)calloc(sizeof(Student), 1);
	if (stu_ptr == NULL)
	{
		printf("学生创建失败！\n");
		return NULL;
	}
	return stu_ptr;
}

Student* Stu_WriteIntoStu(int number, char name[NAME_LENGTH], int age)
{
	Student* stu_ptr = stutable_CreatStudent();
	if (stu_ptr == NULL) return;
	stu_ptr->number = number;
	stu_ptr->age = age;
	strncpy(stu_ptr->name, name, NAME_LENGTH);
	return stu_ptr; 
}

/*===============================功能区(完成stu_link的功能)===============================*/

void Serve_StudentAndLink(Node** head, Student* stu_ptr)
{
	Link_AddTail(head, &(stu_ptr->node));
}

