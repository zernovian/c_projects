#include <stdio.h>
int sum(int a,int b){
    printf("%d",a+b);

}
int main(){
    int n=1;
    switch(n){
        case 1:
        sum(44,50);
        break;
    }
}

/*
#include <stdio.h>
int sum(int a,int b){
    return("%d",a+b);

}
int main(){
    int n=1;
    switch(n){
        case 1:
        printf("%d",sum(40,50));
        break;
    }
}
    */