#include<stdio.h>

int main(){
    char vowel;
    printf("Enter vowel:");
    scanf("%s",vowel);
    if(vowel==("a" && "A" && "e" && "E" && "i" && "I" && "o" && "O" && "u" && "U") ){
        printf("It is a vowel");
    }
    else{
        printf("Not a vowel");
    }
}