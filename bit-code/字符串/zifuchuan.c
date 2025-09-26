#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <ctype.h>
#include<string.h>
//int main()
//{
//	int i = 0;
//	char str[] = "Test String.\n";
//	char c;
//	while (str[i])
//	{
//		c = str[i];
//		if (islower(c))
//			c -= 32;
//		putchar(c);
//		i++;
//	}
//	return 0;
//}


//int main()
//{
//	int i = 0;
//	char str[] = "Hello World";
//	char c;
//	while (str[i])
//	{
//		c = str[i];
//		if (islower(c))
//			c = toupper(c);
//		putchar(c);
//		i++;
//	}
//	return 0;
//}

//int main()
//{
//	const char* str1 = "abcdef";
//	const char* str2 = "qqq";
//	if (strlen(str2) - strlen(str1)>0)
//	{
//		printf("str2>str1\n");
//	}
//	else
//	{
//		printf("str2<str1\n");
//	}
//	return 0;
//}

//int main()
//{
//	const char* str1 = "abcdef";
//	const char* str2 = "bbbbbbbbbbbbbbb";
//	if (strlen(str2) - strlen(str1) > 0)
//	{
//		printf("str2>str1\n");
//	}
//	else
//	{
//		printf("srt1>str2\n");
//	}
//	return 0;
//}

//int my_strlen(const char* str)
//{
//	int count = 0;
//	/*assert(str);*/
//	while (*str)
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//
//int main()
//{
//	int i = 0;
//	const char* str1 = "abcdefg";
//	const char* str2 = "abcdef";
//	i = my_strlen(str2) - my_strlen(str1) ;
//	if (i > 0)
//	{
//		printf("str2>str1\n");
//	}
//	else
//	{
//		printf("str1>str2\n");
//
//	}
//	return 0;
//}

//int main()
//{
//	char sr1[] = "nihao";
//	char sr2[20] = "hello world";
//	strcpy(sr2, sr1);
//	printf("%s", sr2);
//}



//char* my_strcpy(char* dest, const char* src)
//{
//	char* ret = dest;
	//assert(dest != NULL);
	//assert(src != NULL);
//	while ((*dest++ = *src++))
//	{
//		;
//	}
//	return ret;
//}
//
//int main()
//{
//	
//	char* sr1 = "nihao";
//	char sr2[20] = "hello world";
//	 char* a=my_strcpy(sr2, sr1);
//	printf("%s", a);
//}

//int main()
//{
//	char sr1[50] = "zhanggan";
//	char* sr2 = "zhouyuting";
//	strcat(sr1, sr2);
//	printf("%s", sr1);
//	return 0;
//}


//char* my_strcat(char* dest, const char* src)
//{
//	char* ret = dest;
//	/*assert(dest != NULL);
//	assert(src != NULL);*/
//	while (*dest)
//	{
//		dest++;
//	}
//	while ((*dest++ = *src++))
//	{
//		;
//	}
//	return ret;
//}
//
//int main()
//{
//		char sr1[50] = "zhanggan";
//	char* sr2 = "zhouyuting";
//	my_strcat(sr1, sr2);
//	printf("%s", sr1);
//	return 0;
//}

//
//int main()
//{
//	char* sr1 = "abcd";
//	char* sr2 = "abcef";
//	if (strcmp(sr1, sr2) < 0)
//	{
//		printf("sr1<sr2");
//	}
//	else if (strcmp(sr1, sr2) > 0)
//	{
//		printf("sr1>sr2");
//	}
//	else
//	{
//		printf("sr1>sr2");
//	}
//	return 0;
//
//}
//#include <string.h>
//int main()
//{
//	char str[] = "This is a simple string";
//	char* pch;
//	pch = strstr(str, "simple");
//	strncpy(pch, "sample", 6);
//	printf("%s\n", str);
//	return 0;
//}


char* strstr(const char* str1, const char* str2)
{
    char* cp = (char*)str1;
    char* s1, * s2;
    if (!*str2)
        return((char*)str1);
    while (*cp)
    {
        s1 = cp;
        s2 = (char*)str2;
        while (*s1 && *s2 && !(*s1 - *s2))
            s1++, s2++;
        if (!*s2)
            return(cp);
        cp++;
    }
    return(NULL);
}

int main()
{
    char str1[] = "hello world nihaoshijie";
    char str2[] = "world";
    char*ret=strstr(str1, str2);
    printf("%s", ret);
}