#include<stdio.h>
int main(){
    int result=remove("C:\\Users\\student\\Desktop\\NGP.txt");
    if(result==0){
        printf("file is deleted");
    }
    else{
        printf("stile there");
    }
}