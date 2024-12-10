#include "students.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void InitList(StudentSqlist *&L  )
{
	L = (StudentSqlist *)malloc(sizeof(StudentSqlist));
    L -> length=0;
}
 void DestroyList(StudentSqlist *L)
 {
 	free(L);
 }
 bool ListEmpty(StudentSqlist *L)
 {
     return (L->length==0);
       
 }
 int ListLength(StudentSqlist * L)
 {
 	return (L->length);
 }
 void DispList(StudentSqlist *L)
{
    for(int i = 0;i<L->length;i++){
        printf("%s  ",L->data[i].academy);
        printf("%s  ",L->data[i].id);
        printf("%s  ",L->data[i].name);
        printf("%s  ",L->data[i].gender);
        printf("%s  ",L->data[i].grade);
        printf("%s  ",L->data[i].major);
        printf("%s  ",L->data[i].Class);
        printf("\n");
    }  
    
}
 bool GetElem(StudentSqlist *L,int i,Student &e)
 {
 	if(i<1 || i>L->length)
        return false;
    e=L->data[i-1];
    return true;

 }
 int LocateElem(StudentSqlist *&L,Student e)
 {
 	int i = 0;
    while(i<L -> length && L->data[i].id != e.id)
        i++;
    if(i>=L->length)
        return 0;
    else
        return i+1;  
 }
bool ListInsert(StudentSqlist *&L,int i,Student e)
{
	int j;
    if(i<1 || i>L->length+1||L->length==MaxSize)
        return false;
    i--;
    for(j=L -> length;j>i;j--)
        L->data[j]=L->data[j-1];
    L->data[i]=e;
    L->length++;
    return true;
}
bool ListDelete(StudentSqlist *&L,int i ,Student &e)
{
	int j;
    if(i<1 || i>L->length+1)
        return false;
    i--;
    e=L->data[i];
    for(j=i;j<L->length-1;j++)
        L->data[j]=L->data[j+1];
    L->length--;
    return true;
}

// 根据学号查询学生
bool searchStudentById(StudentSqlist *L,const char *id,Student &student){
    for (int i = 0; i < L->length; i++) {
        if (strcmp(L->data[i].id, id) == 0) {
            student = L->data[i];
            return true;
        }
    }
    return false;
}

// 显示学生所有信息
void showStudentInfo(Student student){
    printf("%s  ",student.academy);
    printf("%s  ",student.id);
    printf("%s  ",student.name);
    printf("%s  ",student.gender);
    printf("%s  ",student.grade);
    printf("%s  ",student.major);
}

