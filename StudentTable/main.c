#include "ui_stu.h"
#include <stdio.h>

int main()
{ 
	Node* head = NULL;
	Ui_GetStuInfo(&head);
	Ui_GetStuInfo(&head);
	Ui_PrintAllStu(head);
	return 0;
}

