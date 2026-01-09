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
    public:
   
        void truck(){
            cout<<"This is son's truck"<<endl;
        }
};

int main(){
    son s;
    cout<<s.father::car<<endl;
    s.truck();
    s.jewel();

}