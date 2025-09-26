//#define _CRT_SECURE_NO_WARNINGS 1
////#include<iostream>
////using namespace std;
////
//////1. 值传递
////void mySwap01(int a, int b) {
////	int temp = a;
////	a = b;
////	b = temp;
////}
////
//////2. 地址传递
////void mySwap02(int* a, int* b) {
////	int temp = *a;
////	*a = *b;
////	*b = temp;
////}
////
//////3. 引用传递
////void mySwap03(int& a, int& b) {
////	int temp = a;
////	a = b;
////	b = temp;
////}
////
////int main() {
////
////	int a = 10;
////	int b = 20;
////
////	mySwap01(a, b);
////	std::cout << "a:" << a << " b:" << b << std::endl;
////
////	mySwap02(&a, &b);
////	std::cout << "a:" << a << " b:" << b << std::endl;
////
////	mySwap03(a, b);
////	std::cout << "a:" << a << " b:" << b << std::endl;
////
////	system("pause");
////
////	return 0;
////}
////引用使用的场景，通常用来修饰形参
//void showValue(const int& v) {
//	//v += 10;
//	std::cout << v << std::endl;
//}
//
//int main() {
//
//	//int& ref = 10;  引用本身需要一个合法的内存空间，因此这行错误
//	//加入const就可以了，编译器优化代码，int temp = 10; const int& ref = temp;
//	const int& ref = 10;
//
//	//ref = 100;  //加入const后不可以修改变量
//	std::cout << ref << std::endl;
//
//	//函数中利用常量引用防止误操作修改实参
//	int a = 10;
//	showValue(a);
//
//	system("pause");
//
//	return 0;
//}
//
