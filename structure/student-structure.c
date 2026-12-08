#include <stdio.h>
#include <string.h>
struct studentrecord{
    int rollno;
    float marks;
    char name[50];
};
int main(){
    struct studentrecord s1;
    s1.marks=45.67;
    s1.rollno=3456;
    strcpy(s1.name,"kamal");
printf("\n%d\n%f\n%s\n",s1.rollno,s1.marks,s1.name);

    
}