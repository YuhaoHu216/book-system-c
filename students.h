#ifndef STUDENTS
#define STUDENTS
#define MaxSize 50


struct Student{
    char* id;
    char* name;
    char* gender;
    char* grade;
    char* major;
    char* Class;
};

struct StudentSqlist{
    Student data[500];
    int length;
};

void InitList(StudentSqlist *&L  );
void DestroyList(StudentSqlist *L);
 bool ListEmpty(StudentSqlist *L);
int ListLength(StudentSqlist * L);
void DispList(StudentSqlist *L);
bool GetElem(StudentSqlist *L,int i,Student &e);
int LocateElem(StudentSqlist *&L,Student e);
bool ListInsert(StudentSqlist *&L,int i,Student e);
bool ListDelete(StudentSqlist *&L,int i ,Student &e);

#endif //STUDENTS