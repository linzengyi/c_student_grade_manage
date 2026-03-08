#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"


struct Student {
    char *name;
    int score_count;
    int *scores;
};

struct StudentList {
    Student_t **data;
    int size;
};

Student_t *Student_create() {
    Student_t *s = malloc(sizeof(Student_t));

    s->name = (char *) malloc(sizeof(char)*STUDENT_NAME_SIZE);
    strcpy(s->name, "");
    s->score_count = 1;
    s->scores = NULL;
    
    return s;
}

void Student_destory(Student_t *s) {
    free(s->name);
    free(s->scores);
    free(s);
}

void Student_setName(Student_t *s, char *name) {
    strcpy(s->name, name);
}

char *Student_getName(Student_t *s) {
    return s->name;
}

void Student_setScoreCount(Student_t *s, int count) {
    s->score_count = count;
    free(s->scores);
    s->scores = (int *) malloc(sizeof(int) * count);
}

int Student_getScoreCount(Student_t *s) {
    return s->score_count;
}

void Student_setScoresList(Student_t *s, int *scoresList) {
    s->scores = scoresList;
}

int *Student_getScoresList(Student_t *s) {
    return s->scores;
}


StudentList_t *Student_createStudentList(int size) {
    StudentList_t *list = (StudentList_t *) malloc(sizeof(StudentList_t));

    if (!list) return NULL;

    list->data = calloc(size, sizeof(Student_t));;
    list->size = size;

    return list;
}

void Student_destroyStudentList(StudentList_t *list) {
    for (int i=0; i<list->size;i++) {
        Student_destory(list->data[i]);
    }
    free(list->data);
    free(list);
}

Student_t *Student_getListStudentData(StudentList_t *list, int index) {
    return list->data[index];
}

void Student_setListStudentData(StudentList_t *list, int index, Student_t *studentData) {
    list->data[index] = studentData;
}