#pragma once
#include<iostream>
#include"Point.h"
using namespace std;
class circle
{
public:
	//设置半径
	void setm_R(int r);

		//获取半径
		int getm_R();

	//设置圆心
		void setCenter(Point center);

	//获取圆心
		Point getCenter();

private:
	int m_R;
	Point m_Center;
};