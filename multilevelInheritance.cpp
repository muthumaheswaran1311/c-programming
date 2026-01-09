#include<iostream>
using namespace std;

class father {
    public:
        void car(){
            cout<<"This is father's car"<<endl;
        }
        string name = "father";
};

class son : public father{
    public:
        void truck(){
            cout<<"This is son's truck"<<endl;
        }
        string name = "son";
};
class grandson : public son{
    public:
        void plane(){
            cout<<"This is Son's Plane"<<endl;
        }
};

int main(){
    grandson g;
    g.car();
    cout<<g.name<<endl;
    g.truck();
    g.plane();

}