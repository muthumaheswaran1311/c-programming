#include<iostream>
using namespace std;

class father {
    public:
        string car = "BMW";
};

class mother{
    public:
        void jewel(){
            cout<<"This is mother's jewellery"<<endl;
        }
        string car = "Benz";
};

class son : public father , public mother{

};
class grandson : public son{
    public:
        void half_property(){
            cout<<"This is a property"<<endl;
        }
};
class granddaughter : public son{
    public:
        void another_half_property(){
            cout<<"This is a property"<<endl;
        }
};
int main(){
    grandson gs;
    granddaughter gd;
    cout<<gs.father::car<<endl;
    cout<<gd.mother::car<<endl;
    
}