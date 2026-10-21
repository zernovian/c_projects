#include <stdio.h>
int main(){
    for(int i=1;i<=10;i++){
        if(i==7){
            //break;
            continue;
        }else{
            printf("%d\n",i);
        }
    }
}