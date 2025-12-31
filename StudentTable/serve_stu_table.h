#ifndef SERVE_STU_TSBLE_H
#define SERVE_STU_TSBLE_H
#define NAME_LENGTH 5
#include <stdio.h>
#include <string.h>
#include "Link.h"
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

#endif SERVE_STU_TSBLE_H

