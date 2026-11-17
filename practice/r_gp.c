#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    float a=100;
    for(int i=1;i<=n;i++){
        printf("%.3f ",a);
        a/=2.0;
    }
    return 0;
}