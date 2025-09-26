#pragma once
#include<string>
#include<iostream>
using namespace std;

class Worker 
{public:
	virtual void showinfo()=0;
	virtual string getdeptname() = 0;


	string m_name;
	int m_id;
	int m_deptid;
};