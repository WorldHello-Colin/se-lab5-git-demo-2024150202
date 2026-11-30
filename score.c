#include "score.h"

double score_average(const int scores[], int count) {
    int total = 0;
    for (int i = 0; i < count; ++i) {
        total += scores[i];
    }
    return count > 0 ? (double)total / count : 0.0;
}

int score_max(const int scores[], int count) {
    int maximum = scores[0];
    for (int i = 1; i < count; ++i) {
        if (scores[i] > maximum) {
            maximum = scores[i];
        }
    }
    return maximum;
}

int score_min(const int scores[], int count) {
    int minimum = scores[0];
    for (int i = 1; i < count; ++i) {
        if (scores[i] < minimum) {
            minimum = scores[i];
        }
    }
    return minimum;
}

int score_pass_count(const int scores[], int count) {
    int passing = 0;
    for (int i = 0; i < count; ++i) {
        if (scores[i] >= 60) {
            ++passing;
        }
    }
    return passing;
}

