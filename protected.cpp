#include<iostream>
using namespace std;

class name{
    protected:
        string a = "abc";
    public:
        void getA(){
            cout<<a<<endl;
        }
};

class another : public name{
    public:
        string b = "xyz";
};

int main(){
    another g;
    g.getA();
    cout<<g.b<<endl;
}

