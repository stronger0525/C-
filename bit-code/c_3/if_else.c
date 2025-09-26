#define _CRT_SECURE_NO_WARNINGS 1
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int a = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 3 == 0)
//		{
//			a = a + i;
//
//		}
//
//	}
//	printf("%d", a);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i ;
//	double sum = 0.0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 2 == 0)
//		{
//			i = -i;
//		};
//		sum += 1.0 / i;
//		
//	}
//	
//	printf("%f\n", sum);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int func(int a);
//    {
//        int b;
//        switch (a)
//        {
//        case 1: b = 30;
//        case 2: b = 20;
//        case 3: b = 16;
//        default: b = 0;
//        }
//        return b;
//    }
//}
//#include<stdio.h>
//int main()
//{
//	int max, a[10];
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &a[i]);
//	}
//	max= a[0];
//	for (int i = 0; i < 10; i++) {
//		max= a[i++]> max ? a[i++] :max ;
//	}
//	printf("%d\n", max);
//	return 0;
//}
//#include<stdio.h>
//
//int main() {
//    int i;
//    double sum = 0.0;
//    for (i = 1; i <= 100; i++) {
//        if (i % 2 == 0) { 
//            sum -= 1.0 / i; 
//        }
//        else {
//            sum += 1.0 / i; 
//        }
//    }
//    printf("%f\n", sum); 
//    return 0; 
//}
//#include<stdio.h>
//int main()
//{
//	int i;
//	int count = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		
//		if (i % 10 == 9) {
//			count++;
//		}
//		
//	}
//	count++;
//	printf("%d", count);
//	return 0;
//
//}
//#include<stdio.h>
//int main()
//{
//	int i;
//	
//	for (i = 1000; i <= 2000; i++)
//	{
//		if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0)) {
//			printf("%d\t", i);
//		}
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//
//	return 0;
//}
#include <stdio.h>
int gcd(int a, int b);

int main() {
    int num1, num2, result;
    printf("请输入第一个整数: ");
    scanf("%d", &num1);
    printf("请输入第二个整数: ");
    scanf("%d", &num2);

    result = gcd(num1, num2);

    printf("两个数 %d 和 %d 的最大公约数是: %d\n", num1, num2, result);

    return 0;
}
int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}