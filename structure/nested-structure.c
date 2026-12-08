#include <stdio.h>
#include <string.h>
struct Address{
    char city[100];
    char state[100];
};
struct Dob{
    int day;
    int month;
    int year;

};
struct StudentInfo{
    int id;
    struct Address address;
    char name[100];
    int rollno;
    struct Dob dob;

};
int main(){
    struct StudentInfo student;
    student.id=101;
    strcpy(student.address.city,"Rajpura");
    strcpy(student.address.state,"Punjab");
    strcpy(student.name,"Aman");
    student.rollno=101;
    student.dob.day=12;
    student.dob.month=5;
    student.dob.year=2014;
    printf("%d\n%s\n%s\n%s\n%d\n%d\n%d\n%d\n",student.id,student.address.city,student.address.state,student.name,student.rollno,student.dob.day,student.dob.month,student.dob.year);


}