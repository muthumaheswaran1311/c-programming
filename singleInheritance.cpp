#include<iostream>
using namespace std;

class father {
    public:
        void car(){
            cout<<"This is father's car"<<endl;
        }
};

class son : public father{
    public:
        void truck(){
            cout<<"This is son's truck"<<endl;
        }
};

int main(){
    son s;
    s.car();
    s.truck();

}