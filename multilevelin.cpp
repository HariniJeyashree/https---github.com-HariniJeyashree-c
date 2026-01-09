#include<iostream>
using namespace std;

class Father{
    public:
    string car_name="Porche";
};

class Son:public Father{
    public:
    string property="land";
};

class Grandson:public Son{
    public:
    string car_name="bmw";
};

int main(){
    Son s;
    cout<<s.car_name<<endl;
    Grandson g;
    cout<<g.car_name<<endl;
    cout<<g.property<<endl;
    cout<<"completed"<<endl;
}