// 자료구조 과제4.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>

int main(){
    char student[2][3][20] = {
        {
            "Hong Gil Dong",
            "Computer Electronic",
            "202100101"
        },
        {
            "Hong Gil Soon",
            "Computer science",
            "202100201"
        }
    };

    for (int i = 0; i < 2; i++) {
        printf("학생 %d의 이름 : %s\n", i + 1, student[i][0]);
        printf("학생 %d의 학과 : %s\n", i + 1, student[i][1]);
        printf("학생 %d의 학번 : %s\n", i + 1, student[i][2]);
        printf("\n");
    }
    
    printf("\n");

    for (int i = 0; i < 2; i++) {
        printf("학생 %d\n", i + 1);

        for (int j = 0; j < 3; j++) {
            for (int k = 0; student[i][j][k] != '\0'; k++) {
                printf("%c", student[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}