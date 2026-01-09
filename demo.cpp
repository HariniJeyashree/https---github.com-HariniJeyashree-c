#include<iostream>
using namespace std;
    
class atm{
    private:
    int cardno;
    int pinno;
    string name;

    public:
    atm(int cardno,int pinno,string name){
        this->cardno=cardno;
        this->pinno=pinno;
        this->name=name;
        cout<<cardno<<endl;
        cout<<pinno<<endl;
        cout<<name<<endl;
    }

};
int main(){
    atm(643,7864,"ndds");
}