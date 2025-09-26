#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<string>
#include<ctime>
#include<map>
#include<vector>
using namespace std;

class Worker
{
public:
	string m_name;
	int m_salary;
};

void creatworker(vector<Worker>&v)
{
	string nameSeed = "ABCDEFGHIJ";

	for (int i = 0; i < 10;i++)
	{
		Worker worker;
		worker.m_name = "员工";
		worker.m_name += nameSeed[i];
		worker.m_salary = rand() % 10000 + 10000;
		v.push_back(worker);
	}
}

void setgroup(vector<Worker>& v, multimap<int, Worker>& m)
{
	for (vector<Worker>::iterator it = v.begin(); it != v.end(); it++)
	{
		int departmentid = rand() % 3;
		m.insert(pair<int, Worker>(departmentid, *it));
	}
}

#define CEHUA 0
#define YANFA 1
#define MEISHU 2

void showperson(multimap<int, Worker>& m)
{
	cout << "策划部门：" << endl;
	multimap<int, Worker>::iterator pos = m.begin();
	int count = m.count(CEHUA);
	int index = 0;
	for (; pos != m.end() && index < count; pos++, index++)
	{
		cout << "姓名：" << pos->second.m_name << "薪资：" << pos->second.m_salary<<endl;
	}


	cout << "----------------------" << endl;
	cout << "美术部门： " << endl;
	pos = m.find(MEISHU);
	count = m.count(MEISHU); 
	index = 0;
	for (; pos != m.end() && index < count; pos++, index++)
	{
		cout << "姓名： " << pos->second.m_name << " 工资： " << pos->second.m_salary << endl;
	}

	cout << "----------------------" << endl;
	cout << "研发部门： " << endl;
	pos = m.find(YANFA);
	count = m.count(YANFA); 
	index = 0;
	for (; pos != m.end() && index < count; pos++, index++)
	{
		cout << "姓名： " << pos->second.m_name << " 工资： " << pos->second.m_salary << endl;
	}
}
int main()
{
	srand((unsigned int)time(NULL));
	vector<Worker>vworker;
	creatworker(vworker);

	multimap<int, Worker>mworker;
	setgroup(vworker, mworker);

	showperson(mworker);
}