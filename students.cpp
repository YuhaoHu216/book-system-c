#include "students.h"
#include <stdlib.h>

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
        for(int i = 0;i<L->length;i++)
            printf("%c",L->data[i]);
        printf("\n");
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

