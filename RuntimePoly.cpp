#include<iostream>
using namespace std;

class firstClass {
    public:
        void getA(){
            cout<<"This is A"<<endl;
        }
};
class secondClass : public firstClass {
    public:
        void getA(){
            cout<<"This is B"<<endl;
        }
};

int main(){
    secondClass s;
    s.getA();
}