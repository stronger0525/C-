#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//void set_arr(int arr[], int sz,int set)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		arr[i] = set;
//	}
//}
//
//void print_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d", arr[i]);
//	}
//}
//int main()
//
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	set_arr(arr, sz,-1);
//	print_arr(arr, sz);
//	return 0;
//}
//void kjb(int a)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 1; i <=a; i++)
//	{
//		for (j = 1; j <=i; j++)
//		{
//			printf("%d*%d=%-2d\t", j, i, i * j);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	kjb(a);
//	return 0;
//}
//void year(int n)
//{
//	if ((n % 4 == 0) && (n % 100 != 0) || (n % 400 == 0))
//	{
//		printf("%d是闰年", n);
//
//	}
//	else
//	{
//		printf("不是闰年");
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	year(n);
//	return 0;
//}
int is_prime(int a)
{
	
		for (int i = 2; i < a; i++)
		{
			if (a % i != 0)
			{
				return 1;
				
			}
			else {
				return 0;
				
			}
		}
	
}
//int main()
//{
//	int a = 0;
//	int n;
//	for (a = 100; a <= 200; a++) 
//	{
//		if(is_prime(a)!=0)
//		{
//			printf("%d\t", a);
//		}
//	}
//	
//	return 0;
//}
//void print(int arr[], int sz)
//{
//	for (int i = 0; i < sz; i++)
//	{
//		printf("%d\t", arr[i]);
//	}
//	printf("\n");
//}
//
//void reverse(int arr[], int sz)
//{
//	
//	for (int i = sz-1; i>=0; i--)
//	{
//		printf("%d\t", arr[i]);
//	}
//	printf("\n");
//}
//void init(int arr[], int sz)
//{
//	for (int i = 0; i < sz; i++)
//	{
//		arr[i] = 0;
//		printf("%d\t", arr[i]);
//	}
//	printf("\n");
//}
//
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	print(arr,sz);
//	
//	reverse(arr, sz);
//	init(arr, sz);
//	return 0;
//}


int binarySearch(int arr[], int left, int right, int target) {
    while (left <= right) {
        int mid = left + (right - left) / 2; // 防止溢出

        if (arr[mid] == target) {
           
            return mid;
        }
        else if (arr[mid] < target) {
       
            left = mid + 1;
        }
        else {
           
            right = mid - 1;
        }
    }
     
    return -1;
}

int main() {
    int arr[] = { 2, 3, 4, 10, 40 };
    int target = 10;
    int n = sizeof(arr) / sizeof(arr[0]);
    int result = binarySearch(arr, 0, n - 1, target);

    if (result != -1) {
        printf("Element %d is present at index %d.\n", target, result);
    }
    else {
        printf("Element %d is not present in array.\n", target);
    }

    return 0;
}