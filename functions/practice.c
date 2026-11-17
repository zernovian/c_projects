#include <stdio.h>
int number(int x){
    if(x==1){
        return 1;
    }
    return x+number(x-1);
}
int main(){
    int x=5;
    printf("%d",number(x));
}