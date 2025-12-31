#include "Link.h"

void Link_AddTail(Node** head, Node* target)
{
	if (target == NULL)
	{
		printf("目标不能为空\n");
		return;
	}
	Node** curr = head;
	while (*curr != NULL)
		curr = &((*curr)->next);
	*curr = target;
}

void Link_Delete(Node* head, Node* target)
{

}
