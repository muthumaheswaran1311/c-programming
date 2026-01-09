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
class granddaughter : public son{
    public:
        void factory(){
            cout<<"This is grand Daughter's property"<<endl;

        }
};

int main(){
    grandson gs;
    granddaughter gd;

    gs.truck();
    gs.plane();
    gd.truck();
    gd.factory();

}