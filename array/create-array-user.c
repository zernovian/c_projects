#include <stdio.h>
int main(){
    int myarray[100],i,n,newelement,newelementposition;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("===================\n");
    scanf("%d %d",&newelement,&newelementposition);
    for(int j=n;j>=newelementposition;j--){
        myarray[j]=myarray[j-1];
    }
    printf("==================\n");
    myarray[newelementposition]=newelement;
    for(i=0;i<=n;i++){
        printf("%d\n",myarray[i]);
    }
}