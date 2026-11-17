#include <stdio.h>
int add(long long n){
    if(n==0){
        return 0;
    }
    return n%10+add(n/10);
}
int main(){
printf("%lld",add(123456789));
}