#include "ui_stu.h"
#include <stdio.h>

int main()
{ 
	Node* head = NULL;
	Ui_GetStuInfo(&head);
	Ui_PrintAllStu(head);
	Ui_PrintStuByName(head);
	return 0;
}

