#include<stdio.h>
#include "students.h"
#include "students.cpp"
#include <string.h>
#include <locale.h>


int main(){

    // system("chcp 936");
     // 包含学生信息文件的路径
    char filepath[100] = "D:\\Code\\cpp\\DataStruct\\StudentsManagement\\students.txt";
    // char filepath[100] = "D:\\HYH\\Desktop\\DataStruct\\students.txt";

    // printf("%d",choice);
    // 创建学生顺序表
    StudentSqlist *studentSqlist;
    // 初始化学生顺序表
    InitList(studentSqlist);

    // 将文件里的学生信息存到顺序表中
    FILE* file = fopen(filepath,"r");
    if(file == NULL){
        printf("文件打开失败\n");
        return 0;
    }
    char arr[1024];
    char* str;
    char* token;
    int i = 1;

    printf("-----------------------------------------欢迎来到川农学生管理系统-----------------------------------------\n");
    printf("请选择你想要的操作\n");
    printf("1.输入1以查询学生\n");
    printf("2.输入2以修改学生信息\n");
    printf("3.输入3以显示所有学生信息\n");

    int choice;
    scanf("%d",&choice);

   // 开始读取学生信息并插入到顺序表中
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
                int index;
                result = searchStudentById(studentSqlist,id,student,index);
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
                printf("请输入姓名:\n");
                char name[20];
                scanf("%s",name);
                printf("你输入的姓名是:%s\n",name);
                Student student;
                bool result;
                int index;
                result = searchStudentByName(studentSqlist,name,student,index);
                if(result){
                    printf("找到该学生:\n");
                    showStudentInfo(student);
                }else{
                    printf("没有找到该学生\n");
                }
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
                printf("输入你想修改学生的学号\n");
                char id[20];
                scanf("%s",id);
                Student student;
                bool result;
                int index;
                //  查询学生结果
                result = searchStudentById(studentSqlist,id,student,index);
                if(result){
                    printf("找到该学生:\n");
                    showStudentInfo(student);
                    printf("\n");
                    printf("输入你想修改的学生信息:\n");
                    printf("输入1以修改学院\n");
                    printf("输入2以修改姓名:\n");
                    printf("输入3以修改性别:\n");
                    printf("输入4以修改年级:\n");
                    printf("输入5以修改专业:\n");
                    printf("输入6以修改班级:\n");
                    int choice3;
                    scanf("%d",&choice3);
                    switch (choice3){
                    case(1):{
                        printf("输入你想修改的学院:\n");
                        char academy[20];
                        scanf("%s",academy);
                        modifyStudentAcademy(student,academy);
                        studentSqlist->data[index]=student;
                        break;
                    }

                    case(2):{
                        printf("输入你想修改的姓名:\n");
                        char name[20];
                        scanf("%s",name);
                        modifyStudentName(student,name);
                        studentSqlist->data[index]=student;
                        break;
                    }

                    case(3):{
                        printf("输入你想修改的性别:\n");
                        char gender[20];
                        scanf("%s",gender);
                        modifyStudentGender(student,gender);
                        studentSqlist->data[index]=student;
                        break;
                    }

                    case(4):{
                        printf("输入你想修改的年级:\n");
                        char grade[20];
                        scanf("%s",grade);
                        modifyStudentGrade(student,grade);
                        studentSqlist->data[index]=student;
                        break;
                    }

                    case(5):{
                        printf("输入你想修改的专业:\n");
                        char major[20];
                        scanf("%s",major);
                        modifyStudentMajor(student,major);
                        studentSqlist->data[index]=student;
                        break;
                    }

                    case(6):{
                        printf("输入你想修改的班级:\n");
                        char Class[20];
                        scanf("%s",Class);
                        modifyStudentClass(student,Class);
                        studentSqlist->data[index]=student;
                        break;
                    }

                    default:
                        break;
                    }
                }else{
                    printf("没有找到该学生\n");
                    return 0;
                }
                
                break;
            }
            case(2):{
                printf("你选择批量修改\n");
                printf("输入1以批量修改专业\n");
                printf("输入2以批量修改班级\n");
                int choice4;
                scanf("%d",&choice4);
                switch(choice4){
                    case(1):{
                        printf("输入你想修改的专业:\n");
                        char major[20];
                        scanf("%s",major);
                        printf("你想修改的专业是:%s\n",major);
                        printf("输入你想修改成的专业:\n");
                        char newMajor[20];
                        scanf("%s",newMajor);
                        batchModifyStudentMajor(studentSqlist,major,newMajor);
                        break;
                    }

                    case(2):{
                        printf("输入你想修改的班级:\n");
                        char Class[20];
                        scanf("%s",Class);
                        printf("你想修改的班级是:%s\n",Class);
                        printf("输入你想修改成的班级:\n");
                        char newClass[20];
                        scanf("%s",newClass);
                        batchModifyStudentClass(studentSqlist,Class,newClass);
                        break;
                    }
                }
                break;
            }
                
            default:
                break;
            }

            break;
        }

        //显示所有学生信息模块
        case(3):{
            printf("学院\t\t学号\t\t姓名\t性别\t学院\t专业\t年级\n");
           DispList(studentSqlist);
        }
    }
    //最后将修改的结果写入文件
    FILE* file2 = fopen(filepath,"w");
    writeStudentInfoIntoFile(studentSqlist,file2);
    DestroyList(studentSqlist);
    fclose(file);
    fclose(file2);
    return 0;

}