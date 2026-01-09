#include<iostream>
using namespace std;

class atm{
    private:
    int pin;
    string user;
    int amount;

    public:
    atm (int pin,string user,int amount){
        this->pin=pin;
        this->user=user;
        this->amount=amount;
        cout<<pin<<endl;
        cout<<user<<endl;
        cout<<amount<<endl;
    }

};


int main(){
    atm(12,"Muthu",2000);





}
