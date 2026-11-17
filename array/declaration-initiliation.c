#include <stdio.h>
int main(){
    int sum=0;
    int myarray[]={2,4,5,733,23,67,52,78};
    printf("%d\n",myarray[4]);   
    printf("%d\n",myarray[2]);
    int length =sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<length;i++){
        printf("%d ",myarray[i]);
        sum = sum + myarray[i];
    }
    printf("\n");
    printf("%d\n",length);
    printf("%d\n",sizeof(myarray[0]));
    printf("%d\n",sizeof(myarray));
    printf("%d",sum);
}
