#include<stdio.h>
int main(){
    //implicit
    int a=0;
    float b=a;
    printf("%f\n",b);
    float c=100.78;
    int d=c;
    printf("%d\n",d);
    //explicit
    int x=10,y=3;
    printf("%f",(float)x/y);
}