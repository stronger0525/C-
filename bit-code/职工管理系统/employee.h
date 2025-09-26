#pragma once
#include<iostream>
#include "worker.h"
using namespace std;

class employee:public Worker
{
public:
	employee(int id, string name, int did);
	
	 void showinfo();

	 string getdeptname();

};