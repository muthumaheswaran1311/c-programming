#include<iostream>
using namespace std;

void display(){
    cout<<"This is first function"<<endl;
}

void display(int i){
    cout<<"This is second function"<<endl;
}


int main(){
    display();
    display(1);
}