#include<stdio.h>
int main(){
    int num1,num2,cnt=0;
    int fir=0,sec=1,sum=0;
    scanf("%d %d",&num1,&num2);
    for(int irt=1;;irt++){
        sum=fir+sec;
        fir=sec;
        sec=sum;
        if(fir%num1==0){
            cnt++;
            if(cnt==num2){
                printf("%d",irt);
                break;
            }
        }
    }
    return 0;
    
}