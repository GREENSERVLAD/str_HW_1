#include <string>
#include <iostream>
#include <windows.h>
using namespace std;
//int mystrcmp(const char* str1, const char* str2); — функція порівнює два рядки і, якщо рядки рівні, повертає 0, якщо перший рядок більший за другий, то повертає 1, в іншому разі — 1.
//int mystrcmp(const char* str1, const char* str2) {
//    for (int i = 0; ;  i++) {
//        if (str1[i] != str2[i]) {
//            cout << "Рядки не рівні" << endl;
//            return 1;
//        };
//        if (str1[i] == '\0') {
//            cout << "Рядкі рівні" << endl;
//            return 0;
//        }
//    }
//}
//int StringToNumber(char* str); — функція конвертує рядок у число і повертає це число.
//int StringToNumber(char* str) {
//    int result = 0;
//    int sign = 1;
//    while (*str == ' ') str++;
//    if (*str == '-') {
//        sign = -1;
//        str++;
//    }
//    while (*str != '\0') {
//        if (*str < '0' || *str > '9') break;
//        result = result * 10 + (*str - '0');
//        str++;
//    }
//    return result * sign;
//}
//char* NumberToString(int number); — функція конвертує число в рядок і повертає покажчик на цей рядок.
//char* NumberToString(int number) {
//    static char buf[32];
//    char* p = buf + sizeof(buf) - 1;
//    *p = '\0';
//    if (number == 0) {
//        *--p = '0';
//        return p;
//    }
//    int neg = number < 0;
//    int n = number;
//    do {
//        int d = n % 10;
//        if (d < 0)d = -d;
//        *--p = '0' + d;
//        n /= 10;
//    }
//    while (n != 0);
//    if (neg)
//        *--p = '-';
//    return p;
//}
////char* Uppercase(char* str1); — функція перетворює рядок у верхній регістр.
//char* Uppercase(char* str1) {
//	if (str1 == NULL) return NULL;
//	for (int i = 0; str1[i] != '\0'; ++i) {
//		if (str1[i] >= 'a' && str1[i] <= 'z') {
//			str1[i] -= 32;
//		}
//	}
//	return str1;
//}
//char* Lowercase(char* str1); — функція перетворює рядок у нижній регістр.
//char* Lowercase(char* str1) {
//		if (str1 == NULL) return NULL;
//	for (int i = 0; str1[i] != '\0'; ++i) {
//		if (str1[i] >= 'A' && str1[i] <= 'Z') {
//			str1[i] += 32;
//		}
//	}
//	return str1;
//}
//char* mystrrev(char* str); — функція реверсує рядок і повертає покажчик на новий рядок.
char* mystrrev(char* str) {
	if (str == 0 || *str == '\0') {
		return str;
	}
	char* left = str;
	char* right = str;
	while (*right != '\0') {
		right++;
	}
	right--;
	while (left < right) {
		char temp = *left;
		*left = *right;
		*right = temp;

		left++;
		right--;
	}
	return str;
}