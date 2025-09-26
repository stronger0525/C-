//#define _CRT_SECURE_NO_WARNINGS 1
////#include<iostream>
////using namespace std;
//void func()
//{
//	cout << "func 的调用！" << endl;
//}
//void func(int a)
//{
//	cout << "func (int a) 的调用！" << endl;
//}
//void func(double a)
//{
//	cout << "func (double a)的调用！" << endl;
//}
//void func(int a, double b)
//{
//	cout << "func (int a ,double b) 的调用！" << endl;
//}
//void func(double a, int b)
//{
//	cout << "func (double a ,int b)的调用！" << endl;
//}
//
////函数返回值不可以作为函数重载条件
////int func(double a, int b)
////{
////	cout << "func (double a ,int b)的调用！" << endl;
////}
//
//
//int main() {
//
//	func();
//	func(10);
//	func(3.14);
//	func(10, 3.14);
//	func(3.14, 10);
//
//	system("pause");
//
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//class Box
//{
//    friend Box operator+(const Box& Box1, const Box& Box2);
//public:
//
//    double getVolume(void)
//    {
//        return length * breadth * height;
//    }
//    void setLength(double len)
//    {
//        length = len;
//    }
//
//    void setBreadth(double bre)
//    {
//        breadth = bre;
//    }
//
//    void setHeight(double hei)
//    {
//        height = hei;
//    }
//
//private:
//    double length;      // 长度
//    double breadth;     // 宽度
//    double height;      // 高度
//};
//// 重载 + 运算符，用于把两个 Box 对象相加
//Box operator+(const Box& Box1, const Box& Box2)
//{
//    Box box;
//    box.length = Box1.length + Box2.length;
//    box.breadth = Box1.breadth + Box2.breadth;
//    box.height = Box1.height + Box2.height;
//    return box;
//}
//// 程序的主函数
//int main()
//{
//    Box Box1;                // 声明 Box1，类型为 Box
//    Box Box2;                // 声明 Box2，类型为 Box
//    Box Box3;                // 声明 Box3，类型为 Box
//    double volume = 0.0;     // 把体积存储在该变量中
//
//    // Box1 详述
//    Box1.setLength(6.0);
//    Box1.setBreadth(7.0);
//    Box1.setHeight(5.0);
//
//    // Box2 详述
//    Box2.setLength(12.0);
//    Box2.setBreadth(13.0);
//    Box2.setHeight(10.0);
//
//    // Box1 的体积
//    volume = Box1.getVolume();
//    cout << "Volume of Box1 : " << volume << endl;
//
//    // Box2 的体积
//    volume = Box2.getVolume();
//    cout << "Volume of Box2 : " << volume << endl;
//
//    // 把两个对象相加，得到 Box3
//    Box3 = Box1 + Box2;
//
//    // Box3 的体积
//    volume = Box3.getVolume();
//    cout << "Volume of Box3 : " << volume << endl;
//
//    return 0;
//}



#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <iostream>

using namespace std;

// 例如这里的重载递增就是为了增加pos的值
class ca
{
public:
    int pos;

    //前置递增就是增加当前对象的pos的值，并且返回当前对象
    ca operator++() {
        pos++;
        return *this;
    }

    //后置递增就是增加当前对象的pos的值，并且返回增加pos之前的该对象
    ca operator++(int) {
        ca ret = *this;
        ++* this;        //这个会调用上面的函数，其实这里可以换成pos++;
        return ret;
    }
};

int main()
{
    ca a, b;

    a.pos = 1;

    b = a++;
    cout << "b1:" << b.pos << endl;   // b1:1

    b = ++a;
    cout << "b2:" << b.pos << endl;   // b1:3

    return 0;
}