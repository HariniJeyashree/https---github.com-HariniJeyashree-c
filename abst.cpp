#include<iostream>
using namespace std;

class nexon{
    public:
    virtual void ac_control(){
        cout<<"automatic"<<endl;
    }
    virtual void gear(){
        cout<<"automatic"<<endl;
    }
    virtual void start(){
        cout<<"button start"<<endl;
    }

};
class basemodel:public nexon{
    public:
    void ac_control(){
        cout<<"manual ac control"<<endl;
    }
    void gear(){
        cout<<"manual gear"<<endl;
    }
    void start(){
        cout<<"key start"<<endl;
    }
};
class midmodel:public nexon{
    public:
    void ac_control(){
        cout<<"automatic ac control"<<endl;
    }
    void gear(){
        cout<<"manual gear"<<endl;
    }
    void start(){
        cout<<"semi auto start"<<endl;
    }
};
class topmodel:public nexon{

};
int main(){
    basemodel b;
    b.ac_control();
    b.gear();
    b.start();

    midmodel m;
    m.ac_control();
    m.gear();
    m.start();

    topmodel t;
    t.ac_control();
    t.gear();
    t.start();
}