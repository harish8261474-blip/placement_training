#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3){
    struct student *ptr=&s3;
    ptr->id=109;
    strcpy(ptr->name,"kumar");
    printf("%d %s",ptr->id,ptr->name);

}
void display(struct student s2){
    s2.id=103;
    strcpy(s2.name,"jagan");
    printf("%d %s\n",s2.id,s2.name)
}