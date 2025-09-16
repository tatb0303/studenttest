#pragma once
class ui_opt
{
public:
	ui_opt(void);
	~ui_opt(void);
	typedef struct LNode
	{
		int Class[5];
		char student_id[10];
		char name[100];
		float score[100];
		struct LNode* prior;
		struct LNode* next;
	}LinkNode;

private:
	void showmainMenu();//显示菜单
	void manageClassesMenu(LinkNode* dept_node);//菜单管理
	void guide();//操作指引优化
	void selectClass(LinkNode* dept_node);//点击作用
	int is_valid_id(char* id);//校验输入学号
	int is_valid_score(float score);//校验输入成绩
	int is_valid_name(char* name);//检验输入姓名

};

