#ifndef LINK_H
#define LINK_H
//链表只负责管理节点
#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
	struct Node* prev;
	struct Node* next;
}Node;

//链表函数
//创建  
Node* link_Creat();
//增（后）
void link_AddTail(Node** head, Node* target);
//增（前）
//增（插） 
//删 
void linkDelete(Node* head, Node* target);

#endif LINK_H