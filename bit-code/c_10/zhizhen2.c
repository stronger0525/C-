#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
//size_t my_strlen(char* p)
//{
//	int count = 0;
//	while (*p)
//	{
//		count++;
//		p++;
//	}
//	return count;
//}

//int main()
//
//{
//	int i = 0;
//	char arr[] = "helloworld";		
//	size_t len=my_strlen(arr);
//	printf("%zd", len);
//		return 0;
//}

void reverse(char arr[], int sz)
{
	char* ptr = arr;
	char* p = arr + sz - 2;
	while (ptr < p)
	{
		char tmp = *ptr;
		*ptr = *p;
		*p = tmp;
		ptr++;
		p--;
	}
}
int main()
{
	char arr[] = { "helloworld" };
	int sz = sizeof(arr) / sizeof(arr[0]);
	printf("%d", sz);
	printf("%s\n", arr);
	reverse(arr, sz);
	printf("%s\n", arr);
	return 0;
}