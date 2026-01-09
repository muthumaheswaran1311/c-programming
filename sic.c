#include <stdio.h>

int main(){
    int principle;
    int years;
    int rate;
    scanf("%d\n",&principle);
    scanf("%d\n",&years);
    scanf("%d\n",&rate);
    
    int Simple_Interest = (principle*years*rate)/100;

    printf("%d",Simple_Interest);
}