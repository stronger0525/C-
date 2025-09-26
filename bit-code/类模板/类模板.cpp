//#define _CRT_SECURE_NO_WARNINGS 1
//#include <string>
//#include<iostream>
//using namespace std;
////类模板
//template<class NameType, class AgeType>
//class Person
//{
//public:
//    Person(NameType name, AgeType age)
//    {
//        this->mName = name;
//        this->mAge = age;
//    }
//    void showPerson()
//    {
//        cout << "name: " << this->mName << " age: " << this->mAge << endl;
//    }
//public:
//    NameType mName;
//    AgeType mAge;
//};
//
//void test01()
//{
//    // 指定NameType 为string类型，AgeType 为 int类型
//    Person<string, int>P1("孙悟空", 999);
//    P1.showPerson();
//}
//
//int main() {
//
//    test01();
//
//    system("pause");
//
//    return 0;
//}


#include <string>
#include<iostream>
using namespace std;


//类模板中成员函数类外实现
template<class T1, class T2>
class Person {
public:
	//成员函数类内声明
	Person(T1 name, T2 age);
	void showPerson();

public:
	T1 m_Name;
	T2 m_Age;
};

//构造函数 类外实现
template<class T1, class T2>
Person<T1, T2>::Person(T1 name, T2 age) {
	this->m_Name = name;
	this->m_Age = age;
}

//成员函数 类外实现
template<class T1, class T2>
void Person<T1, T2>::showPerson() {
	cout << "姓名: " << this->m_Name << " 年龄:" << this->m_Age << endl;
}

void test01()
{
	Person<string, int> p("Tom", 20);
	p.showPerson();
}

int main() {

	test01();

	system("pause");

	return 0;
}