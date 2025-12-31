#ifndef SERVE_STU_TSBLE_H
#define SERVE_STU_TSBLE_H
#define NAME_LENGTH 10
#include <stdio.h>
#include <string.h>
#include <stddef.h>
#include <stdlib.h>
#include "Link.h"
#define container_ptr(Type, menber, ptr)\
	((Type*)((char*)ptr - offsetof(Type, menber)))
typedef struct Student
{
	Node node;
	int number;
	int age;
	char name[NAME_LENGTH];
}Student;

/*===================================对象区======================================*/

Student* Stu_WriteIntoStu(int number, char name[NAME_LENGTH], int age);

/*===================================功能区======================================*/

void Serve_StudentAndLink(Node **head, Student* stu_ptr);
Student* Serve_GetLastStuPtr(Node **head);
typedef void (*StuAction) (Student*);
void Serve_TraverseWithStuAction(Node* head, StuAction Action);
int intServe_FindByNameWithStuAction(Node* head, StuAction Action, char name[NAME_LENGTH]);
Student* Serve_GetNextStuPtr(Node* node);
Student* Serve_GetStuPtr(Node* node);

#endif SERVE_STU_TSBLE_H

