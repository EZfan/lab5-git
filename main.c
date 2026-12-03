#include <stdio.h>
#include "score.h"

int main(void) {
    float scores[MAX_STU];
    int n = 0;
    printf("====== 学生成绩统计 ======\n");
    printf("请输入人数(1-%d): ", MAX_STU);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STU) {
        printf("人数不合法\n");
        return 1;
    }
    input_scores(scores, n);
    print_all(scores, n);
    printf("平均分: %.1f\n", average(scores, n));
    printf("最高分: %.1f\n", max_score(scores, n));
    printf("最低分: %.1f\n", min_score(scores, n));
    printf("及格率: %.0f%%\n", pass_rate(scores, n));
    return 0;
}
