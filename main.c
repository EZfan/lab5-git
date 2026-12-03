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
    return 0;
}
