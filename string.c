#include<stdio.h>
#include<string.h>
int main(){
    //string decl
    char name[20]="jagan";
    char name1[]="preveen";
    char name2[]={'G','o','k','u','l','\0'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string function
    char programming[30]="Java Programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello ";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
    char n[20]="Hello";
    char m[20]="world";
    printf("%d\n",strcmp(n,m));
    char i[20]="Java Script";
    strrev(i);
    printf("%s\n",i);
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int e;
    scanf("%d",&e);
    printf("%c\n",e);
    char f='A';
    f=f+32;
    printf("%c",ch);
}