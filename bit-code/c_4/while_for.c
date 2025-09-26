#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//    int arr[] = { 1,2,(3,4),5 };
//    printf("%d\n", sizeof(arr));
//    return 0;
//}
//#include <stdio.h>
//int main()
//{
//    char str[] = "hello bit";
//    printf("%d %d\n", sizeof(str), strlen(str));
//    return 0;
//}
//#include <stdio.h>
//int main()
//{
//    int a = 0;
//    int b = 0;
//    int c = 0;
//    while (scanf("%d%d%d", &a, &b, &c) !=EOF)
//    {
//        if (a + b > c && a + c > b && b + c > a)
//        {
//            if (a == b && b == c)
//            {
//                printf("Equilateral triangle!\n");
//            }
//            else if (a == b || b == c || a == c)
//            {
//                printf("Isosceles triangle!\n");
//            }
//            else
//            {
//                printf("Ordinary triangle!\n");
//            }
//        }
//        else
//            printf("Not a triangle!\n");
//    }
//    return 0;
//}
#include<stdio.h>
#include<time.h>
//int main()
//{
//	srand((unsigned int)time(NULL));
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d\n", rand());
//	}
//	return 0;
//}
//void menu()
//{
//	printf("****************\n");
//	printf("*****0.play*****\n");
//	printf("*****1.exit*****\n");
//	printf("请选择:\n");
//}
//void game()
//{
//	int i = 0;
//	int r = srand()%100+1;
//	while (1)
//	{
//		printf("请输入要猜的数字：");
//		scanf("%d", &i);
//		if (i < r) {
//			printf("猜小了\n");
//		}
//		else if (i > r) {
//			printf("猜大了\n");
//		}
//		else {
//			printf("恭喜你，猜对了");
//			break;
//		}
//	}
//	
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//	int input = 0;
//	do
//	{
//		menu();
//		
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 0:
//			game();
//			break;
//		case 1:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("选择错误请重新选择\n");
//				break;
//		}
//	} while (input);
//		return 0;
//}
//void main()
//{
//	int i = 0, j = 0;
//	int a = 0;
//	for (i = 1; i <= 9; i++)
//	{
//		for (j = 1; j <= i; j++)
//		{
//			a = i * j;
//			printf("%d * %d = %d  ", j, i, a);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 100; i <=200; i++)
//	{
//		for (j = 2; j <=i; j++)
//		{
//			if (i == j)
//			{
//				printf("素数为:%d\n", i);
//			}
//			else if (i % j == 0) {
//				break;
//			}
//		}
//	}
//	return 0;
//}
//int main()
//{
//	int i = 0;
//	int num = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 10 == 9)
//		{
//			num++;
//		}
//		 if (i / 10 == 9)
//		{
//			num++;
//		}
//	}
//	printf("%d", num);
//	return 0;
//}
//
//int main() {
//    int n = 10; // 假设我们需要一个大小为10的数组
//    int arr[n]; // 声明一个变长数组
//
//    // 初始化数组
//    for (int i = 0; i < n; i++) {
//        arr[i] = i * i;
//    }
//
//    // 打印数组内容
//    for (int i = 0; i < n; i++) {
//        printf("%d ", arr[i]);
//    }
//    printf("\n");
//
//    return 0;
//}


//int main() {
//    int n = 0;
//    int m = 0;
//    int arr[5][5] = { 0 };
//    scanf("%d %d", &n, &m);
//    int i = 0;
//    int j = 0;
//    for (i = 0; i < n; i++)
//    {
//        for (j = 0; j < m; j++)
//        {
//            scanf("%d", &arr[i][j]);
//        }
//    }
//    for (i = 0; i < m; i++)
//    {
//        for (j = 0; j < n; j++)
//        {
//            printf("%d ", arr[j][i]);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}

//
//int main()
//{
//    int n = 0;
//    int m = 0;
//    int arr[10][10] = { 0 };
//    scanf("%d %d", &n, &m);
//    int i = 0;
//    int j = 0;
//    for (i = 0; i < n; i++)
//    {
//        for (j = 0; j < m; j++)
//        {
//            scanf("%d", &arr[i][j]);
//        }
//    }
//    for (i = 0; i < m; i++)
//    {
//        for (j = 0; j < n; j++)
//        {
//            printf("%d ", arr[j][i]);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}
//int main() {
//    int i = 0;
//    int arr[] = { 0 };
//    for (i = 0; i < 10; i++)
//    {
//        scanf("%d", &arr[i]);
//    }
//    for (i = 9; i >= 0; i--)
//    {
//        printf("%d ", arr[i]);
//    }
//    return 0;
//}
//int main()
//{
//	int arr[10] = { 0 };
//	double sum = 0;
//	double avg = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//		sum = sum + arr[i];
//		
//	}
//	
//	avg = sum / 10.0;
//
//	printf("%lf", avg);
//
//}


//int main() {
//    int n = 0;
//    int m = 0;
//    scanf("%d %d", &n, &m);
//    int arr1[10] = { 0 };
//    int arr2[10] = { 0 };
//    for (int i = 0; i < n; i++)
//    {
//        scanf("%d ", &arr1[i]);
//    }
//    for (int j = 0; j < m; j++)
//    {
//        scanf("%d ", &arr2[j]);
//    }
//    int i = 0;
//    int j = 0;
//    while (i < n && j < m)
//    {
//        if (arr1[i] < arr2[j])
//        {
//            printf("%d ", arr1[i]);
//            i++;
//        }
//        else {
//            printf("%d ", arr2[j]);
//            j++;
//        }
//    }
//    while (j < m)
//    {
//        printf("%d ", arr2[j]);
//        j++;
//    }
//    while (i < n)
//    {
//        printf("%d ", arr1[i]);
//        i++;
//    }
//
//    return 0;
//}
int main()
{
	int arr1[5] = { 1,2,3,4,5 };
	int arr2[5] = { 11,22,33,44,55 };
	int arr3[5] = { 0 };
	
	for (int i = 0; i < 5; i++)
	{
		arr3[i] = arr1[i];
		arr1[i] = arr2[i];
		arr2[i] = arr3[i];
	}
	for (int i = 0; i < 5; i++)
	{
		printf("%d\t", arr1[i]);
		
	}
	printf("\n");
	for (int i = 0; i < 5; i++)
	{
		printf("%d\t", arr2[i]);
	}
	
	return 0;
}