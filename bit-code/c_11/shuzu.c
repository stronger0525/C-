#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
//char left(char arr[], int k)
//{
//	int i = 0;
//	
//	int len = strlen(arr);
//	for (i = 0; i < k; i++)
//	{
//		char temp = arr[0];
//		for (int j = 0; j < len - 1; j++)
//		{
//			arr[j] = arr[j + 1];
//		}
//		arr[len - 1] = temp;
//	}
//}
//int main()
//{
//	int k = 0;
//	scanf("%d", &k);
//	char arr[] = "ABCD";
//	left(arr, k);
//	printf("%s", arr);
//	return 0;
//}

//void reorderarry(int arr[],int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		for (int j = 0; j < len - 1; j++)
//		{
//			if (arr[j] % 2 == 0 && arr[j + 1] %2!= 0)
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//int main()
//{
//	int arr[9] = { 1,8,6,4,2,3,5,7,9 };
//	int len = 9;
//	reorderarry(arr,len);
//	for (int i = 0; i < len; i++) {
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	int* p = arr;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for ( i = 0; i < sz; i++)
//	{
//		scanf("%d",p+i);
//	}
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d", *(p + i));
//	}
//	return 0;
//}

//#include <stdio.h>
//
//int main() {
//    int arr[10] = { 0 };
//    int* p = arr; // 直接让指针p指向数组的起始地址
//    int sz = sizeof(arr) / sizeof(arr[0]);
//    int i;
//
//    // 读取输入
//    for (i = 0; i < sz; i++) {
//        // 注意这里需要使用 & 来获取数组元素的地址
//        scanf("%d", p + i);
//    }
//
//    // 输出数组元素
//    for (i = 0; i < sz; i++) {
//        // 可以使用 *(p + i) 或者 p[i] 来访问数组元素
//        printf("%d ", *(p + i));
//    }
//    printf("\n"); // 输出换行符，以便于阅读
//
//    return 0;
//}
//#include <stdio.h>
//#include <string.h>
//#include <stdlib.h> // 包含stdlib.h以使用malloc和free
//
//// 函数声明
//int isRotation(const char* s1, const char* s2);
//
//int main() {
//    char s1[] = "AABCD";
//    char s2[] = "BCDAA";
//    printf("s1=%s and s2=%s, isRotation: %d\n", s1, s2, isRotation(s1, s2));
//
//    char s3[] = "abcd";
//    char s4[] = "ACBD";
//    printf("s3=%s and s4=%s, isRotation: %d\n", s3, s4, isRotation(s3, s4));
//
//    return 0;
//}
//
//// 函数定义
//int isRotation(const char* s1, const char* s2) {
//    int len1 = strlen(s1);
//    int len2 = strlen(s2);
//
//    // 如果两个字符串长度不相等，则不可能是旋转关系
//    if (len1 != len2) {
//        return 0;
//    }
//
//    // 使用malloc动态分配内存
//    char* temp = (char*)malloc(2 * len1 + 1);
//    if (temp == NULL) {
//        // 如果内存分配失败，返回错误
//        fprintf(stderr, "Memory allocation failed\n");
//        return 0;
//    }
//
//    // 将s1拼接到自身后面
//    strcpy(temp, s1);
//    strcat(temp, s1);
//
//    // 检查s2是否是拼接后的s1的子串
//    int result = strstr(temp, s2) != NULL;
//
//    // 释放动态分配的内存
//    free(temp);
//
//    return result;
//}


//#include <stdio.h>
//#include <stdbool.h>
//
//// 函数声明
//bool searchMatrix(int matrix[][5], int rows, int cols, int target);
//
//int main() {
//    int matrix[5][5] = {1,2, 3, 4, 5, 6, 7, 8, 9,10,25,26,27,20,30,69,78,99,100,11,12,13,15,16,18
//        // 这里填充你的矩阵数据
//    };
//    int rows = 5; // 矩阵的行数
//    int cols = 5; // 矩阵的列数
//    int target = 7; // 要查找的目标值
//    bool found = searchMatrix(matrix, rows, cols, target);
//    if (found) {
//        printf("Element found in the matrix.\n");
//    }
//    else {
//        printf("Element not found in the matrix.\n");
//    }
//    return 0;
//}
//
//// 函数定义
//bool searchMatrix(int matrix[][5], int rows, int cols, int target) {
//    int row = 0;
//    int col = cols - 1; // 从右上角开始
//    while (row < rows && col >= 0) {
//        if (matrix[row][col] == target) {
//            return true;
//        }
//        else if (matrix[row][col] > target) {
//            col--; // 向左移动
//        }
//        else {
//            row++; // 向下移动
//        }
//    }
//    return false; // 未找到
//}


//#include <stdio.h>
//
//int main() {
//    char suspects[] = { 'A', 'B', 'C', 'D' };
//    char killer;
//    int a_truth, b_truth, c_truth, d_truth;
//
//    // 遍历每个嫌疑人，假设其中一个是凶手
//    for (int i = 0; i < 4; i++) {
//        killer = suspects[i];
//
//        // 根据假设的凶手判断每个人的发言是否为真
//        a_truth = (killer != 'A'); // A 说不是自己
//        b_truth = (killer == 'C'); // B 说是 C
//        c_truth = (killer == 'D'); // C 说是 D
//        d_truth = (killer != 'C'); // D 说 C 在胡说
//
//        // 统计说真话的人数
//        int true_count = a_truth + b_truth + c_truth + d_truth;
//
//        // 如果有 3 个人说了真话，1 个人说了假话，输出凶手
//        if (true_count == 3) {
//            printf("凶手是：%c\n", killer);
//            break;
//        }
//    }
//
//    return 0;
//}
//
//#include <stdio.h>
//
//int main() {
//    int n = 0;
//    int i = 0; 
//    int j=0;
//
//    printf("请输入杨辉三角的行数：");
//    scanf("%d", &n);
//
//    // 定义数组存储杨辉三角
//    int triangle[5][5];
//
//    // 初始化杨辉三角
//    for (i = 0; i < n; i++) {
//        triangle[i][0] = 1; // 每行的第一个元素为 1
//        triangle[i][i] = 1; // 每行的最后一个元素为 1
//    }
//
//    // 填充杨辉三角的中间部分
//    for (i = 2; i < n; i++) {
//        for (j = 1; j < i; j++) {
//            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
//        }
//    }
//
//    // 输出杨辉三角
//    printf("杨辉三角如下：\n");
//    for (i = 0; i < n; i++) {
//        for (j = 0; j <= i; j++) {
//            printf("%d ", triangle[i][j]);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}
//
//
//#include<stdio.h>
//
//int add(int a, int b)
//{
//	return a + b;
//}
//
//int sub(int a, int b)
//{
//	return a - b;
//}
//
//int mul(int a, int b)
//{
//	return a * b;
//}
//
//int div(int a, int b)
//{
//	return a / b;
//}
//
//int main()
//{
//	int ret = 0;
//	int input = 1;
//	int x, y;
//	int (*p[5])(int x, int y) = { 0,add,sub,mul,div };
//	do {
//		printf("****************************\n");
//		printf("1.add                  2.sub\n");
//		printf("3.mul                  4.div\n");
//		printf("0.exit                      \n");
//		printf("****************************\n");
//		printf("请选择：");
//		scanf("%d", &input);
//		if (input >= 1 && input <= 4)
//		{
//			printf("请输入操作数");
//			scanf("%d %d", &x, &y);
//			ret = (*p[input])(x, y);
//			printf("ret=%d\n",ret );
//		}
//		else if (input == 0)
//		{
//			printf("退出计算器");
//
//		}
//		else
//		{
//			printf("输入有误\n");
//		}
//	} while (input);
//	return 0;
//}

//#include <stdio.h>

//void findSingleNumbers(int arr[], int n, int* num1, int* num2) {
//    int xorAll = 0;
//
//    // 对数组中的所有元素进行异或操作，结果将是仅出现一次的两个数字的异或结果
//    for (int i = 0; i < n; i++) {
//        xorAll ^= arr[i];
//    }
//
//    // 找到xorAll中为1的最低位，作为区分这两个数字的标记位
//    int mask = 1;
//    while ((xorAll & mask) == 0) {
//        mask <<= 1;
//    }
//
//    *num1 = 0;
//    *num2 = 0;
//
//    // 根据标记位将数组元素分成两组，并分别异或求得两个只出现一次的数字
//    for (int i = 0; i < n; i++) {
//        if (arr[i] & mask) {
//            *num1 ^= arr[i];
//        }
//        else {
//            *num2 ^= arr[i];
//        }
//    }
//}
//
//int main() {
//    int arr[] = { 1, 2, 3, 4, 5, 1, 2, 3, 4, 6 };
//    int n = sizeof(arr) / sizeof(arr[0]);
//    int num1, num2;
//
//    findSingleNumbers(arr, n, &num1, &num2);
//    printf("只出现一次的数字是: %d 和 %d\n", num1, num2);
//
//    return 0;
//}


//void Find(const int* arr, int num)
//{
//	for (int i = 0; i < num; i++)
//	{
//		int flag = 1;
//
//		for (int j = 0; j < num; j++)
//		{
//			if (j == i)
//			{
//				continue;
//			} // 跳过元素自己与自己比较
//
//			if (arr[j] == arr[i])
//			{
//				flag = 0;
//				break;
//			}
//		}
//
//		if (1 == flag)
//		{
//			printf("%d ", arr[i]);
//		}
//	}
//}
//
//int main()
//{
//	int arr[] = { 1,2,3,4,5,1,2,3,4,6 };
//	int num = 0;
//	 num = sizeof(arr) / sizeof(arr[0]);
//	Find(arr, num);
//	return 0;
//}

#include <stdio.h>

//int isLeapYear(int year) {
//    // 判断是否是闰年
//    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//        return 1; // 是闰年
//    }
//    else {
//        return 0; // 不是闰年
//    }
//}

//int main() {
//    int year, month;
//    while (scanf("%d %d", &year, &month) != EOF) { // 读取多组输入
//        int days;
//        switch (month) {
//        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
//            days = 31; // 31天的月份
//            break;
//        case 4: case 6: case 9: case 11:
//            days = 30; // 30天的月份
//            break;
//        case 2:
//            days = isLeapYear(year) ? 29 : 28; // 2月根据是否是闰年确定天数
//            break;
//        default:
//            printf("Invalid month\n"); // 无效的月份
//            continue; // 跳过当前循环
//        }
//        printf("%d\n", days); // 输出天数
//    }
//    return 0;
//}
//
//int Layear(int year)
//{
//    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0) ){
//        return 1;
//    }
//    else {
//        return 0;
//    }
//}
//
//int main()
//{
//    int year, month;
//    while (scanf("%d %d", &year, &month) != EOF) {
//        int days;
//        switch (month) {
//        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
//            days = 31;
//            break;
//        case 4: case 6: case 9:case 11:
//            days = 30;
//            break;
//        case 2:
//            if (Layear(year) == 1) {
//                days = 29;
//            }
//            else
//                days = 28;
//            break;
//        default:
//            printf("输入的月份无效\n");
//            continue;
//        }
//        printf("%d", days);
//    }
//}
#include<stdio.h>

//struct Stu
//{
//	int age;
//	char name[20];
//};
//int int_cmp(const void* p1, const void* p2)
//{
//	return (*(int*)p1 - *(int*)p2);
//}
//void test1()
//{
//	int arr[] = { 1,6,8,9,10,26,79,3,5 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sizeof(arr) / sizeof(arr[0]), sizeof(int), int_cmp);
//	for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		printf("%d\t", arr[i]);
//	}
//}
//int cmp_stu_by_age(const void* a1, const void* a2)
//{
//	return (*(struct Stu*)a1).age - (*(struct Stu*)a2).age;
//}
//
//void test2()
//{
//	struct Stu s[] = { {"zhangsan",18},{"lisi",20},{"wangwu",25} };
//	int sz = sizeof(s) / sizeof(s[0]);
//	qsort(s, sz, sizeof(s[0]), cmp_stu_by_age);
//}
//int main()
//{
//	test1();
//	test2();
//	return 0;
//}
//int main()
//{
//	int p = 0;
//	int t = 0;
//	int price = 0;
//	printf("请输入每盒笔的价格以及需要买的只数：\n");
//	scanf("%d %d", &p, &t);
//	if (t % 12 == 0)
//	{
//		price = (t / 12) * p;
//	}
//	else
//	{
//		price = ((t / 12) + 1) * p;
//	}
//	printf("%d", price);
//	return 0;
//}

//int main()
//{
//	//int i = 0;
//	//double s_n = 0.0;
//	//while (s_n <= 12)
//	//{
//	//	i += 1;
//	//	s_n += 1.0 / i;
//	//}
//	//printf("%d", i);
//
//
//	int n, m;
//	scanf("%d\n%d", &n, &m);
//	printf("%d", (m - n + 7) % 7);
//	return 0;
//}
int int_cmp(const void* p1, const void* p2)
{
	return (*(int*)p1 - *(int*)p2);
}
void _swap(void* p1, void* p2, int size)
{
	int i = 0;
	for (i = 0; i < size; i++)
	{
		char tmp = *((char*)p1 + i);
		*((char*)p1 + i) = *((char*)p2 + i);
		*((char*)p2 + i) = tmp;
	}
}
void bubble(void* base, int count, int size, int(*cmp)(void*, void*))
{
	int i = 0;
	int j = 0;
	for (i = 0; i < count - 1; i++)
	{
		for (j = 0; j < count - i - 1; j++)
		{
			if (cmp((char*)base + j * size, (char*)base + (j + 1) * size) > 0)
			{
				_swap((char*)base + j * size, (char*)base + (j + 1) * size,
					size);
			}
		}
	}
}
int main()
{
	int arr[] = { 1, 3, 5, 7, 9, 2, 4, 6, 8, 0 };
	int i = 0;
	bubble(arr, sizeof(arr) / sizeof(arr[0]), sizeof(int), int_cmp);
	for (i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return 0;
}
