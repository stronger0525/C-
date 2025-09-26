//#define _CRT_SECURE_NO_WARNINGS 1
//#include<iostream>
//using namespace std;
//#include<string>
//#include"circle.h"
//#include"point.h"
//void isincircle(circle& c, Point& p)
//{
//	int distance = (c.getcen().getx() - p.getx()) * (c.getcen().getx() - p.getx()) + (c.getcen().gety() - p.gety()) * (c.getcen().gety() - p.gety());
//	int rdistance = c.getr() * c.getr();
//	if (distance == rdistance)
//	{
//		cout << "点在圆上" << endl;
//	}
//	else if(distance>rdistance)
//		{
//			cout << "点在圆外" << endl;
//		}
//	else
//	{
//		cout << "点在圆内" << endl;
//	}
//}
//
//
//int main()
//{
//	circle c1;
//	c1.setr(10);
//	Point cen;
//	cen.setx(10);
//	cen.sety(0);
//	c1.setcen(cen);
//	Point p;
//	p.setx(10);
//	p.sety(10);
//	isincircle(c1, p);
//	system("pause");
//	return 0;
//}