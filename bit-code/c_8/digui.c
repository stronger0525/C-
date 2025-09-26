#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//int cf(int n, int k)
//{
//	if (k >1)
//	{
//		return cf(n, k-1) * n;
//	}
//	return n;
//}
//int main()
//{
//	int k = 0;
//	int n = 0;
//	scanf("%d %d", &n, &k);
//	int r = cf(n, k);
//	printf("%d", r);
//	return 0;
//}
//int Digitsum(int n)
//{
//	int sum = 0;
//	int k = 0;
//	if (n !=0)
//	{
//		k = n % 10;
//		n = n / 10;
//		sum = k + Digitsum(n);
//	}
//	return sum;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int r = Digitsum(n);
//	printf("%d", r);
//	return 0;
//}
//int dy(int n)
//{
//	if (n > 9)
//	{
//		dy(n / 10);
//		
//	}
//	printf("%d\t", n % 10);
//}
//
//
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	 dy(n);
//	
//	return 0;
//
//}
//int jc(int n)
//{
//	if (n > 1)
//	{
//		return n * jc(n - 1);
//	}
//	return 1;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int r = jc(n);
//	printf("%d", r);
//	return 0;
//}

int main()
{
	int n = 0;
	scanf("%d", &n);
	int sum = 1;
	while (n>0)
	{
		
		sum *= n;
		n--;
	}
	printf("%d", sum);
	return 0;
}