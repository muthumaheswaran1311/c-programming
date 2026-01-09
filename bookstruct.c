#include<stdio.h>
#include<string.h>

union books {
    float price ;
    char name[50];
    char author[50];

};

int main(){
    union books harryPotter;
    strcpy(harryPotter.author,"Stan lee");
    printf("Author: %s\n",harryPotter.author);
    

}