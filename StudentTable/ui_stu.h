#ifndef UI_STU_H
#define	UI_STU_H
#include "serve_stu_table.h"
#include "io_utils.h"

void Ui_GetOneStuInfo(Node** head);
void Ui_GetStuInfo(Node** head);
void Ui_PrintStu(Student* stu);
void Ui_PrintAllStu(Node* head);
void Ui_PrintStuByName(Node* head);

#endif  UI_STU_H

