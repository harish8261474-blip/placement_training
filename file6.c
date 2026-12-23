#include<stdio.h>    
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("file is not found");
        return 0;
    }
    fputs("hello harish\n",ptr);
    fputs("hello roganth\n",ptr);
    fputs("hello dharanesh\n",ptr);


    printf("confirmed!");
    fclose(ptr);
}