#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\NGP.txt","C:\\Users\\student\\Desktop\\student.txt");
    if(result==0){
        printf("file is renamed");
    }
    else{
        printf("still not  done");
    }
}