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
	if (stu_ptr == NULL) return NULL;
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

Student* Serve_GetLastStuPtr(Node** head)
{
	//找到最后一个node
	Node** curr = head;
	while ((*curr)->next != NULL)
		curr = &((*curr)->next);
	Node* node = *curr;
	//偏移到stu_ptr
	Student* stu_ptr = (Student*)node;
	return stu_ptr;
}

void Serve_TraverseWithStuAction(Node* head, StuAction Action)
{
	Node* cur = head;
	while (cur != NULL)
	{
		Student* stu_ptr = container_ptr(Student, node, cur);
		Action(stu_ptr);
		cur = cur->next;
	}
}

int intServe_FindByNameWithStuAction(Node* head, StuAction Action, char name[NAME_LENGTH])
{
	Node* cur = head;
	int count = 0;
	while (cur != NULL)
	{
		Student* stu_ptr = container_ptr(Student, node, cur);
		if (strcmp(stu_ptr->name, name) == 0)
		{
			Action(stu_ptr);
			count++;
		}
		cur = cur->next;
	}
	return count;
}