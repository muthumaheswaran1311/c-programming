#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char *name;
    name = malloc(5);
    name = realloc(name,30);
    strcpy(name,"Hello World");
    printf("%s",name);
    free(name);
    
}