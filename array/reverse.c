#include <stdio.h>
int main(){
    int myarray[]={2,4,5,733,23,67,52,78};
    printf("%d\n",myarray[4]);   
    printf("%d\n",myarray[2]);
    int length =sizeof(myarray)/sizeof(myarray[0]);
    for(int i=length-1;i>=0;i--){
        printf("%d ",myarray[i]);
    }
  
}
