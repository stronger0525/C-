#pragma once
#include<iostream>
#include "worker.h"
using namespace std;

class boss :public Worker
{
public:
	boss(int id, string name, int did);
	
	 void showinfo();

	 string getdeptname();

};
