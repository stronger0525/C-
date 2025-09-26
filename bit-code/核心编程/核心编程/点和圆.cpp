//#define _CRT_SECURE_NO_WARNINGS 1
//#include<iostream>
//#include"circle.h"
//#include"Point.h"
//using namespace std;
//
////class Point
////{
////public:
////	//设置X
////	void setX(int x)
////	{
////		m_X = x;
////	}
////	//获得X
////	int getX()
////	{
////		return m_X;
////	}
////	//设置Y
////	void setY(int y)
////	{
////		m_Y = y;
////	}
////	//获得Y
////	int getY()
////	{
////		return m_Y;
////	}
////private:
////	int m_X;
////	int m_Y;
////		
////};
////
////class circle
////{
////public:
////	//设置半径
////	void setm_R(int r)
////	{
////		m_R = r;
////	}
////	//获取半径
////	int getm_R()
////	{
////		return m_R;
////	}
////	//设置圆心
////	void setCenter(Point center)
////	{
////		m_Center = center;
////	}
////	//获取圆心
////	Point getCenter()
////	{
////		return m_Center;
////	}
////private:
////	int m_R;
////	Point m_Center;
////};
//
//void isIncircle(circle c1, Point p)
//{
//	int distance =
//		(c1.getCenter().getX() - p.getX()) * (c1.getCenter().getX() - p.getX()) +
//		(c1.getCenter().getY() - p.getY()) * (c1.getCenter().getY() - p.getY());
//
//	int rdistance = c1.getm_R() * c1.getm_R();
//	if (distance == rdistance)
//	{
//		cout << "点在圆上" << endl;
//	}
//	else if (distance > rdistance)
//	{
//		cout << "点在圆外" << endl;
//	}
//	else
//	{
//		cout << "点在圆内" << endl;
//	}
//}
//
//int main()
//{
//	Point p;
//	p.setX(10);
//	p.setY(10);
//	circle c1;
//	c1.setm_R(10);
//	Point center;
//	center.setX(10);
//	center.setY(0);
//	c1.setCenter(center);
//
//	isIncircle(c1, p);
//}