#ifndef SCORE_H
#define SCORE_H

#define MAX_STU 50

void input_scores(float s[], int n);
void print_all(const float s[], int n);
float average(const float s[], int n);
float max_score(const float s[], int n);
float min_score(const float s[], int n);
float pass_rate(const float s[], int n);

#endif
