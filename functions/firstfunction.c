#include <stdio.h>
int registeration(){
    printf("registeration function");
}
int login(){
    printf("login function");
}
int forgotpassword(){
    printf("forgotpassword function");
}
int main(){
    int n=3;
    switch(n){
        case 1:
        registeration();
        break;
        case 2 :
        login();
        break;
        case 3:
        forgotpassword();
        break;
        default:
        printf("invalid no");
        break;
    }
}