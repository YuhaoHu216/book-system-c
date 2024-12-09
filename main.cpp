#include<stdio.h>
#include "students.h"
#include "students.cpp"


int main(){
    printf("-----------------------------------------欢迎来到川农学生管理系统-----------------------------------------\n");
    printf("请选择你想要的操作\n");
    printf("1.输入1以查询学生\n");
    printf("2.输入2以修改学生信息\n");
    printf("3.输入3以显示所有学生信息\n");

    int choice;
    scanf("%d",&choice);
    // printf("%d",choice);
    StudentSqlist *studentSqlist;
    FILE* file = fopen("D:/Code/cpp/DataStruct/StudentsManagement/students.txt","r");
    char arr[1024];
    char* str;
    int i = 0;
    while((str = fgets(arr,1024,file)) != NULL){
        Student student;

        ListInsert(studentSqlist,i,student);
        i++;
    }
    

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
            printf("显示所有学生信息\n");
            FILE* file = fopen("D:/Code/cpp/DataStruct/StudentsManagement/students.txt","r");

            char arr[1024];
            char* str;
            printf("学院\t\t学号\t\t姓名\t    性别    年级\t专业\t班级\n");
            while((str = fgets(arr,1024,file)) != NULL){
                printf("%s",str);
            }

            fclose(file);
        }
    }


}