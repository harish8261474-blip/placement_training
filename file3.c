#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","a");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
fprintf(ptr,"\nGiven a collection of numbers, nums, that might contain duplicates, return all possible unique permutations in any order.");
fclose(ptr);
printf("comfirme!d");
}