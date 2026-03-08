#include "score.h"


float calcAvg(Student_t *s) {
    int sourceSum = 0;
    int scoreCount = Student_getScoreCount(s);
    int *scores = Student_getScoresList(s);

    for (int i=0;i<scoreCount;i++) {
        sourceSum += *(scores+i);
    }

    return (float)sourceSum / scoreCount;
}