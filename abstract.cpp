#include<iostream>
using namespace std;

class audi{

    public:
    virtual void ac()=0;
    virtual void gear()=0;
    virtual void start()=0;
    void speaker(){
        cout<<"speak";
    }


};

class basemodel : public audi{
    public:
    void ac(){
        cout<<"manual control"<<endl;

    }
    void gear(){
        cout<<"manual access"<<endl;

    }
    void start(){
        cout<<"manual start using key"<<endl;
    }
};

class midmodel : public audi{
    public:
    void ac(){
        cout<<"semi-manual control"<<endl;

    }
    void gear(){
        cout<<"manual access"<<endl;

    }
    void start(){
        cout<<"semi-manual start using key"<<endl;
    }
};

class topmodel : public audi{
    public:
    void ac(){
        cout<<"automatic control"<<endl;

    }
    void gear(){
        cout<<"automatic access"<<endl;

    }
    void start(){
        cout<<"push the button to start"<<endl;
    }
};
int main(){
    basemodel bm;
    bm.ac();
    bm.gear();
    bm.start();
    bm.speaker();

    midmodel mm;
    mm.ac();
    mm.gear();
    mm.start();



    topmodel tp;
    tp.ac();
    tp.gear();
    tp.start();





}