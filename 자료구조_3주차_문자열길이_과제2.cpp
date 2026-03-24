// 자료구조 3주차 과제2 korea.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

int main() {
    char str[20] = { 0 };

    printf("문자열을 입력하세요 : ");
    scanf("%s", str);

    printf("\n입력된 문자열은 \n\"%s\"\n입니다.\n", str);

    printf("\n입력된 문자열의 길이 = %zu\n", strlen(str));

    return 0;
}
