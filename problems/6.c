#include <stdio.h>
int main(){
    int p,u,e,t,be;
    scanf("%d %d %d %d",&p,&u,&e,&t);
    be=((p/u)*10) + ((e%u)-(t/5));
    printf("%d",be);

}