#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "score.h"


int student_count;
char name[STUDENT_NAME_SIZE];
int score;
int score_count;
StudentList_t *studentList;


int main(void) {
    
    printf("====== 學生成績平均計算 ======\n");
    printf("請輸入學生人數: ");
    scanf("%d", &student_count);
    printf("\r");

    studentList = Student_createStudentList(student_count);
    
    int i, j;
    for (i=0; i < student_count; i++) {        
        printf("請輸入學生姓名 成積筆數: ");
        scanf("%s", name);

        scanf("%d", &score_count);
        int *scores = (int *)malloc(sizeof(int) * score_count);
        
        for (j=0; j<score_count; j++) {
            printf("請輸入成積%d: ", (j+1));
            scanf("%d", &scores[j]);
        }

        Student_t *s = Student_create();
        
        Student_setName(s, name);
        Student_setScoreCount(s, score_count);
        Student_setScoresList(s, scores);
        
        Student_setListStudentData(studentList, i, s);
    }

    printf("=========== 結 果 ===========\n");
    float sourceTop = 0.0f;
    char *nameTop = (char *) malloc(sizeof(char)* 100);
    
    Student_t *s = NULL;
    for (i=0; i < student_count; i++) {
        s = Student_getListStudentData(studentList, i);
        float avgValue = calcAvg(s);
        if (avgValue > sourceTop) {
            sourceTop = avgValue;
            strcpy(nameTop, Student_getName(s));
        }
        printf("%s: Avg %.2f\n", Student_getName(s), avgValue);
    }

    printf("Top Student: %s\n", nameTop);

    free(nameTop);
    Student_destroyStudentList(studentList);

    return 0;
}
