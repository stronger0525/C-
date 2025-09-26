#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//    int i = 0;
//    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//    for (i = 0; i <= 12; i++)
//    {
//        arr[i] = 0;
//        printf("hello bit\n");
//    }
//    return 0;
//}




#include<stdio.h>
#include<math.h>
//#include<stdlib.h>
//int  Buy(int money)
//{
//    if (money == 1)
//        return 1;
//    else
//        return Buy(money - 1) + 2;
//}
//int main()
//{
//    int money = 20;
//    printf("%d\n", Buy(money));
//    system("pause");
//    return 0;
//}


//int main() {
//    int i, j, k;
//    int height = 7;
//
//    
//    for (i = 0; i < height; i++) {
//       
//        for (j = 0; j < height - i - 1; j++) {
//            printf(" ");
//        }
//       
//        for (k = 0; k < 2 * i + 1; k++) {
//            printf("*");
//        }
//        printf("\n");
//    }
//
//    
//    for (i = height - 1; i > 0; i--) {
//        
//        for (j = 0; j < height - i; j++) {
//            printf(" ");
//        }
//        
//        for (k = 0; k < 2 * i - 1; k++) {
//            printf("*");
//        }
//        printf("\n");
//    }
//
//    return 0;
//}
//int main()
//{
//	int a = 0; 
//	int n = 0; 
//	scanf("%d %d", &a, &n);
//	int sum = 0; 
//	int k = 0;
//
//	for (int i = 0; i < n; i++) 
//	{
//		k = k * 10 + a; 
//		sum += k; 
//	}
//	printf("%d\n", sum);
//	return 0;
//}

//int main()
//{
//	int i = 0;
//	for (i = 0; i < 10000; i++)
//	{
//		int k = i;
//		int n = 1;
//		while (k/10)
//		{
//			n++;
//			k = k / 10;
//		}
//		k = i;
//		int sum = 0;
//		while (k)
//		{
//			sum+=pow(k % 10, n);
//			k = k / 10;
//		}
//		if (sum == i)
//		{
//			printf("%d\n", i);
//		}
//	}
//		return 0;
//}
//int Fib(int n)
//{
//	if (n <= 2)
//	{
//		return 1;
//	}
//	return Fib(n - 1) + Fib(n - 2);
//}
int Fib(int n)
{
	int a = 1;
	int b = 1;
	int c = 1;
	while (n > 2)
	{
		c = a + b;
		a = b;
		b = c;
		n--;
	}
	return c;
}

int main()
{
	int i = 0;
	scanf("%d", &i);
	int r = Fib(i);
	printf("%d", r);
	return 0;

}