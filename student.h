#ifndef STUDENT_H
#define STUDENT_H

#define     STUDENT_NAME_SIZE   10

typedef struct Student Student_t;
typedef struct StudentList StudentList_t;


Student_t *Student_create();
void studentDestory(Student_t *);
void Student_setName(Student_t *, char *);
char *Student_getName(Student_t *);
void Student_setScoreCount(Student_t *, int);
int Student_getScoreCount(Student_t *);
void Student_setScoresList(Student_t *, int *);
int *Student_getScoresList(Student_t *);


StudentList_t *Student_createStudentList(int size);
void Student_destroyStudentList(StudentList_t *list);
Student_t *Student_getListStudentData(StudentList_t *list, int index);
void Student_setListStudentData(StudentList_t *list, int index, Student_t *studentData);

#endif