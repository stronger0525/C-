#pragma once
#include<iostream>
using namespace std;

class Point
{
public:
	//设置X
	void setX(int x);

		//获得X
	int getX();

	//设置Y
	void setY(int y);
	//获得Y
	int getY();

private:
	int m_X;
	int m_Y;
};
