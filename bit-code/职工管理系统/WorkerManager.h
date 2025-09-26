#pragma once
#include<iostream>
using namespace std;
#include"worker.h"
#include <fstream>
#define  FILENAME "empFile.txt"

class WorkerManager
{
public:
	WorkerManager();
	

	void Show_Menu();
	void ExitSystem();
	int m_EmpNum;
	Worker** m_EmpArray;
	void Add_Emp();
	void save();
	bool m_FileIsEmpty;
	int get_EmpNum();
	void init_Emp();
	void Show_Emp();

	~WorkerManager();
};