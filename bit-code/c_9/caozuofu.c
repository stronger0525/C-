#define _CRT_SECURE_NO_WARNINGS 1
//#include<stdio.h>
//int main()
//{
//	int a = 3;
//	int b = 5;
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("%d %d", a, b);
//	return 0;
//}
//#include<stdio.h>

//int bit(unsigned int a)
//{
//    int count = 0;
//    while (a)
//    {
//        if (a % 2 == 1)
//        {
//            count++;
//            
//        }
//        a = a / 2;
//    }
//    return count;
//}
//
//int main()
//{
//    int a = 0;
//    scanf("%d", &a);
//    int r=bit(a);
//    printf("%d\n", r);
//    return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int m = 0;
//	scanf("%d", &m);
//		int i = 0;
//	for (i = 31; i >= 1; i -= 2)
//	{
//		printf("%d ", (m >> i) & 1);
//	}
//	printf("\n");
//		for (i = 30; i >= 0; i -= 2)
//	{
//		printf("%d ", (m >> i) & 1);
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int num = 0;
//	 num = a ^ b;
//	int count = 0;
//	for (int i = 0;  i < 32; i++)
//	{
//		
//		if (num & 1 == 1)
//		{
//			count++;
//		}
//		num = num >> 1;
//	}
//	printf("%d\n", count);
//	return 0;
//}

//int main()
//{
//	int a[] = { 1,2,3,4,5,1,2,3,4 };
//	int sz = sizeof a / sizeof a[0];
//	int n = 0;
//	for (int i = 0; i < sz; i++)
//	{
//		n ^= a[i];
//	}
//	printf("%d\n", n);
//}
//#include <stdio.h>
//int i;
//int main()
//{
//    i--;
//    if (i > sizeof(i))
//    {
//        printf(">\n");
//    }
//    else
//    {
//        printf("<\n");
//    }
//    return 0;
//}
#include <stdio.h>
int main()
{
    int arr[] = { 1,2,3,4,5 };
    short* p = (short*)arr;
    int i = 0;
    for (i = 0; i < 4; i++)
    {
        *(p + i) = 0;
    }

    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}