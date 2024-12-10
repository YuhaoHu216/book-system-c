#include<stdio.h>
#include "students.h"
#include "students.cpp"
#include <string.h>


int main(){
    printf("-----------------------------------------欢迎来到川农学生管理系统-----------------------------------------\n");
    printf("请选择你想要的操作\n");
    printf("1.输入1以查询学生\n");
    printf("2.输入2以修改学生信息\n");
    printf("3.输入3以显示所有学生信息\n");

    // 包含学生信息文件的路径
    char filepath[100] = "D:\\Code\\cpp\\DataStruct\\StudentsManagement\\students.txt";

    int choice;
    scanf("%d",&choice);
    // printf("%d",choice);
    // 创建学生顺序表
    StudentSqlist *studentSqlist;
    // 初始化学生顺序表
    InitList(studentSqlist);

    // 将文件里的学生信息存到顺序表中
    FILE* file = fopen(filepath,"r");
    char arr[1024];
    char* str;
    char* token;
    int i = 1;
    while((str = fgets(arr,1024,file)) != NULL){
    
        Student student;
         
        // 使用strtok将字符串分开
        token=strtok(arr,",");
        if(token!=NULL){
            strncpy(student.academy,token,18);
            student.academy[18]='\0';
        }

        token=strtok(NULL,",");
        if(token!=NULL){
            strncpy(student.id,token,9);
            student.id[9]='\0';
        }

        token=strtok(NULL,",");
        if(token!=NULL){
            strncpy(student.name,token,12);
            student.name[12]='\0';
        }

        token=strtok(NULL,",");
        if(token!=NULL){
            strncpy(student.gender,token,3);
            student.gender[3]='\0';
        }

        token=strtok(NULL,",");
        if(token!=NULL){
            strncpy(student.grade,token,4);
            student.grade[4]='\0';
        }

        token=strtok(NULL,",");
        if(token!=NULL){
            strncpy(student.major,token,9);
            student.major[9]='\0';
        }

        token=strtok(NULL,",");
        if(token!=NULL){
            strncpy(student.Class,token,6);
            student.Class[6]='\0';
        }
        // 调用函数插入顺序表
        ListInsert(studentSqlist,i,student);
        i++;
    }
    

    // 具体的操作 
    switch(choice){
        //查询学生模块
        case(1):{
            // printf("你选择了1\n");
            printf("1.输入1以学号查询\n");
            printf("1.输入2以姓名查询\n");
            int choice1;
            scanf("%d",&choice1);
            switch (choice1){
            case(1):{
                printf("你选择学号查询\n");
                printf("请输入学号:\n");
                char id[20];
                scanf("%s",id);
                printf("你输入的学号是:%s\n",id);
                Student student;
                bool result;
                result = searchStudentById(studentSqlist,id,student);
                if(result){
                    printf("找到该学生:\n");
                    showStudentInfo(student);
                }else{
                    printf("没有找到该学生\n");
                }

                break;
            }
            case(2):{
                printf("你选择姓名查询\n");
                break;
            }
                
            default:
                break;
            }

            break;
        }





        // 修改学生模块
        case(2):{
            // printf("你选择了2\n");
            printf("1.输入1修改单个学生\n");
            printf("2.输入2以批量修改\n");
            int choice2;
            scanf("%d",&choice2);
            switch (choice2){
            case(1):{
                printf("你选择修改单个学生\n");
                break;
            }
            case(2):{
                printf("你选择批量修改\n");
                break;
            }
                
            default:
                break;
            }

            break;
        }

        //显示所有学生信息模块
        case(3):{
           DispList(studentSqlist);
        }
    }
    fclose(file);
    return 0;

}