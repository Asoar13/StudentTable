#include "Link.h"

Node* link_Creat()
{
	Node* node = (Node*)calloc(sizeof(Node), 1);
	if (node == NULL)
	{
		printf("节点创建失败！\n");
		return NULL;
	}
	return node;
}

void link_AddTail(Node** head, Node* target)
{
	if (target == NULL)
	{
		printf("目标不能为空\n");
		return;
	}
	Node** curr = head;
	while (*curr != NULL)
		curr = &((*curr) -> next);
	*curr = target;
}
