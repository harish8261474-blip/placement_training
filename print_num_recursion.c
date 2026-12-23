#include<stdio.h>
void nums(int n){
    if(n<=0)
    return;

    nums(n-1);
    printf("%d\n",n);
}
int main(){
    nums(10);
}