#pragma once
#ifndef _COMMON_H_
#define _COMMON_H_
#include <iostream>

typedef struct LNode
{
	int Class[5];
	char student_id[10];
	char name[100];
	float score[100];
	struct LNode* prior;
	struct LNode* next;
}LinkNode;

//A
void calc_class_stats(LinkNode* class_node, float* avg, float* max, float* min, float* pass_rate);
void count_students_by_level(LinkNode* school_head, int* total, int* dept_count, int* class_count);
void show_stats_menu(LinkNode* school_head);

//B// 函数声明
int batch_import_by_class(LinkNode* dept_node, char* filename);//按班级导入
int batch_export_by_class(LinkNode* class_node, char* filename);//按班级导出
int batch_delete_low_score(LinkNode* class_node, float threshold);//批量删除低分学生
LinkNode* find_class_in_department(LinkNode* dept_node, const char* class_name);//辅助函数
int is_student_exists( );//辅助函数，检查学号是否存在
void trim_whitespace(char* str);//辅助函数

//C
void showmainMenu();//显示菜单
void manageClassesMenu(LinkNode* dept_node);//菜单管理
void guide（）;//操作指引优化
void selectClass(LinkNode* dept_node);//点击作用
//在添加修改学生中的校验功能
int is_valid_id(char* id);//校验输入学号
int is_valid_score(float score);//校验输入成绩
int is_valid_name(char* name);//检验输入姓名
#endif // !common;
