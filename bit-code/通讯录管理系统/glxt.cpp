#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<string>
#include<windows.h>
#define MAX 1000
using namespace std;

struct Person
{
	//姓名
	string n_name;
	//性别
	int sex;
	//地址
	string n_Address;
	//年龄
	int age;
	//电话
	string Phone;
};

struct books
{
	struct Person Array[MAX];
	int m_size;
};
void showMenu()
{
	cout << "**********************" << endl;
	cout << "*****1.添加联系人*****"  << endl;
	cout << "*****2.显示联系人*****" << endl;
	cout << "*****3.删除联系人*****" << endl;
	cout << "*****4.查找联系人*****" << endl;
	cout << "*****5.修改联系人*****" << endl;
	cout << "*****6.清空联系人*****" << endl;
	cout << "*****0.退出通讯录*****" << endl;

}
void addperson(books* abs)
{
	if (abs->m_size == MAX)
	{
		cout << "通讯录已满" << endl;
		return;
	}
	else {
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		abs->Array[abs->m_size].n_name = name;

		cout << "请输入性别：" << endl;
		cout << "1--男" << endl;
		cout << "2--女" << endl;

		int sex = 0;
		while (true)
		{
			cin >> sex;
			if (sex == 1 || sex == 2)
			{
				abs->Array[abs->m_size].sex = sex;
				break;
			}
			cout << "输入错误，请重新输入";
		}
		cout << "请输入年龄：" << endl;
		int age1 = 0;
		cin >> age1;
		abs->Array[abs->m_size].age = age1;

		cout << "请输入地址：" << endl;
		string address;
		cin >> address;
		abs->Array[abs->m_size].n_Address = address;

		cout << "请输入电话号码：" << endl;
		string phone;
		cin >> phone;
		abs->Array[abs->m_size].Phone = phone;

		abs->m_size++;
		cout << "添加成功" << endl;
		system("pause");
		system("cls");
	}
}

void showperson(books* abs)
{
	if (abs->m_size == 0)
	{
		cout << "没有联系人信息" << endl;
	}
	else
	{
		for (int i = 0; i < abs->m_size; i++)
		{
			cout << "姓名:" << abs->Array[i].n_name << "\t";
			cout << "年龄:" << abs->Array[i].age << "\t";
			cout << "性别:" << abs->Array[i].sex << "\t";
			cout << "电话:" << abs->Array[i].Phone << "\t";
			cout << "地址:" << abs->Array[i].n_Address << endl;
		}
	}
	system("pause");
	system("cls");
}

void modifyPerson(books* abs)
{
	cout << "请输入您要修改的联系人" << endl;
	string name;
	cin >> name;

	int ret = isexist(abs, name);
	if (ret != -1)
	{
		//姓名
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		abs->Array[ret].n_name = name;

		cout << "请输入性别：" << endl;
		cout << "1 -- 男" << endl;
		cout << "2 -- 女" << endl;

		//性别
		int sex = 0;
		while (true)
		{
			cin >> sex;
			if (sex == 1 || sex == 2)
			{
				abs->Array[ret].sex = sex;
				break;
			}
			cout << "输入有误，请重新输入";
		}

		//年龄
		cout << "请输入年龄：" << endl;
		int age = 0;
		cin >> age;
		abs->Array[ret].age = age;

		//联系电话
		cout << "请输入联系电话：" << endl;
		string phone = "";
		cin >> phone;
		abs->Array[ret].Phone = phone;

		//家庭住址
		cout << "请输入家庭住址：" << endl;
		string address;
		cin >> address;
		abs->Array[ret].n_Address = address;

		cout << "修改成功" << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}

	system("pause");
	system("cls");

}

int isexist(books* abs ,string name)
{
	for (int i = 0; i < abs->m_size; i++)
	{
		for (int i = 0; i < abs->m_size; i++)
		{
			if (abs->Array[i].n_name == name)
			{
				return i;
			}
		}
		return -1;
	}
}

void deletperson(books* abs)
{
	cout << "请输入要删除的联系人" << endl;
	string name;
	cin >> name;
	int ret = isexist(abs, name);
	if (ret != -1)
	{
		for (int i = ret; i < abs->m_size; i++)
		{
			abs->Array[i] = abs->Array[i + 1];
		}
		abs->m_size--;
		cout << "删除成功" << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}

	system("pause");
	system("cls");
}
	
void findPerson(books* abs)
{
	cout << "请输入您要查找的联系人" << endl;
	string name;
	cin >> name;

	int ret = isexist(abs, name);
	if (ret != -1)
	{
		cout << "姓名：" << abs->Array[ret].n_name << "\t";
		cout << "性别：" << abs->Array[ret].sex << "\t";
		cout << "年龄：" << abs->Array[ret].age << "\t";
		cout << "电话：" << abs->Array[ret].Phone << "\t";
		cout << "住址：" << abs->Array[ret].n_Address << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}

	system("pause");
	system("cls");

}

void cleanPerson(books* abs)
{
	abs->m_size = 0;
	cout << "通讯录已清空" << endl;
	system("pause");
	system("cls");
}


int main()
{
	books abs;
	abs.m_size = 0;
	int select = 0;
	while (true)
	{
		showMenu();
		cin >> select;
		switch (select)
		{
		case 1://添加联系人
			addperson(&abs);
			break;
		case 2://显示联系人
			showperson(&abs);
			break;
		case 3://删除联系人
			deletperson(&abs);
			break;
		case 4://查找联系人
			findPerson(&abs);
			break;
		case 5:
			modifyPerson(&abs);
			break;
		case 6:
			cleanPerson(&abs);
			break;
		case 0:
			cout << "欢迎下次使用" <<endl;
			system("pause");
			return 0;
			break;
		default:
			break;
		}
	}
	system("pause");
	return 0;
}
