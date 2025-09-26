//#define _CRT_SECURE_NO_WARNINGS 1
//#include<iostream>
//#include<string>
//using namespace std;
//
//template<class T>
//void myswap(T& a, T& b)
//{
//	T temp = a;
//	a = b;
//	b = temp;
//}
//
//template<class T>
//void  mysort(T array[],int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		int max = i;
//		for (int j = i + 1; j < len; j++)
//		{
//			if (array[max] < array[j])
//			{
//				max = j;
//			}
//		}
//			if (max != i)
//			{
//				myswap(array[max], array[i]);
//			
//		}
//	}
//}
//
//template<class T>
//void printarray(T array[], int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		cout << array[i] << "";
//	}
//	cout << endl;
//}
//
//void test01()
//{
//	char chararray[] = "fedbag";
//	int len = sizeof(chararray) / sizeof(char);
//	mysort(chararray, len);
//	printarray(chararray, len);
//}
//
//int main()
//{
//	test01();
//	system("pause");
//	return 0;
//}