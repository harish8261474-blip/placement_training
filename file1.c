#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngp.txt","w");
    if(ptr==NULL){
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"Hello NGP Student");
    fclose(ptr);
    printf("confirmed!");
}