#include "serve_stu_table.h"
#include <stdio.h>

int main()
{ 
	Node* head = link_Creat();
	stutable_GetStuInfo(&head);
	return 0;
}

