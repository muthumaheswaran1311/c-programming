#include<stdio.h>
#include<string.h>

struct student {
    int ID;
    char name[50];
    char department[50];
};

int main(){
    struct student s;
    s.ID = 100;
    strcpy(s.name,"Muthu");
    strcpy(s.department,"IT");

    printf("%d\n",s.ID);
    printf("%s\n",s.name);
    printf("%s\n",s.department);
    return 0;

}