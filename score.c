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

float average(const float s[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += s[i];
    return n > 0 ? sum / n : 0;
}

float max_score(const float s[], int n) {
    float m = s[0];
    for (int i = 1; i < n; i++)
        if (s[i] > m) m = s[i];
    return m;
}

float min_score(const float s[], int n) {
    float m = s[0];
    for (int i = 1; i < n; i++)
        if (s[i] < m) m = s[i];
    return m;
}

float pass_rate(const float s[], int n) {
    int pass = 0;
    for (int i = 0; i < n; i++)
        if (s[i] >= 60.0f) pass++;
    return n > 0 ? 100.0f * pass / n : 0;
}
