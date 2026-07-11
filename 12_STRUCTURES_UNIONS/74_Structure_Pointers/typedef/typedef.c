#include<stdio.h>
#include <string.h>
typedef struct
{
    int rollno;
    char name[20];
    int age;
}
STUDENT;
int main(){
    STUDENT S1;
    S1.rollno=32;
    strcpy(S1.name,"Abhishek");
    S1.age=20;
     printf("Roll No: %d\n", S1.rollno);
    printf("Name: %s\n", S1.name);

    return 0;
}