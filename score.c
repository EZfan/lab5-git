#include <stdio.h>
#include "score.h"

void input_scores(float s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("请输入第 %d 个学生的成绩: ", i + 1);
        scanf("%f", &s[i]);
    }
}

void print_all(const float s[], int n) {
    printf("\n序号   成绩\n");
    for (int i = 0; i < n; i++)
        printf("%4d   %6.1f\n", i + 1, s[i]);
}
