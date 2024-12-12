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
        printf("%s\t",L->data[i].academy);
        printf("%s\t",L->data[i].id);
        printf("%s\t",L->data[i].name);
        printf("%s\t",L->data[i].gender);
        printf("%s\t",L->data[i].grade);
        printf("%s\t",L->data[i].major);
        printf("%s\t",L->data[i].Class);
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

// 用学号查询学生
bool searchStudentById(StudentSqlist *L,const char *id,Student &student,int &index){
    for(int i = 0;i < L->length;i++){
        if(strcmp(L->data[i].id,id)==0){
            student=L->data[i];
            index=i;
            return true;
        }
    }
    return false;
}// 用姓名查询学生
bool searchStudentByName(StudentSqlist *L,const char *name,Student &student,int &index){
    for(int i = 0;i < L->length;i++){
        if(strcmp(L->data[i].name,name)==0){
            student=L->data[i];
            index=i;
            return true;
        }
    }
    return false;
}

// 显示单个学生所有信息
void showStudentInfo(Student student){
    printf("%s  ",student.academy);
    printf("%s  ",student.name);
    printf("%s  ",student.gender);
    printf("%s  ",student.id);
    printf("%s  ",student.grade);
    printf("%s  ",student.major);
    printf("%s  ",student.Class);
}

// 修改学生学院
void modifyStudentAcademy(Student &student,char *academy){
    strcpy(student.academy,academy);
    printf("修改成功\n");
}

// 修改学生姓名
void modifyStudentName(Student &student,char *name){
    strcpy(student.name,name);
    printf("修改成功\n");
}

// 修改学生性别
void modifyStudentGender(Student &student,char *gender){
    strcpy(student.gender,gender);
    printf("修改成功\n");
}

//修改学生年级
void modifyStudentGrade(Student &student,char *grade){
    strcpy(student.grade,grade);
    printf("修改成功\n");
}

//修改学生专业
void modifyStudentMajor(Student &student,char *major){
    strcpy(student.major,major);
    printf("修改成功\n");
}

// 修改学生班级
void modifyStudentClass(Student &student,char *Class){
    strcpy(student.Class,Class);
    printf("修改成功\n");
}

// 将内存中的信息写入文件
void writeStudentInfoIntoFile(StudentSqlist *L,FILE *file){
    for(int i = 0;i < L->length;i++){
        fputs(L->data[i].academy,file);fputc(',',file);
        fputs(L->data[i].id,file);fputc(',',file);
        fputs(L->data[i].name,file);fputc(',',file);
        fputs(L->data[i].gender,file);fputc(',',file);
        fputs(L->data[i].grade,file);fputc(',',file);
        fputs(L->data[i].major,file);fputc(',',file);
        fputs(L->data[i].Class,file);fputc('\n',file);
    }
}

// 批量修改学生专业
void batchModifyStudentMajor(StudentSqlist *L,char *oldMajor,char *newMajor){
    for(int i = 0;i < L->length;i++){
        if(strcmp(L->data[i].major,oldMajor)==0){
            strcpy(L->data[i].major,newMajor);
        }
    }
}

// 批量修改学生班级
void batchModifyStudentClass(StudentSqlist *L,char *oldClass,char *newClass){
    for(int i = 0;i < L->length;i++){
        if(strcmp(L->data[i].Class,oldClass)==0){
            strcpy(L->data[i].Class,newClass);
        }
    }
}