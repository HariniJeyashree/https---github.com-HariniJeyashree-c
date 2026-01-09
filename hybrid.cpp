#include<iostream>
using namespace std;

class Father{
    public:
    string car_name="Porche";
};

class Mother{
    public:
    string car_name="benz";
    string property="land";
};

class Son:public Father, public Mother{
    public:
    string property="house";
};

class Grandson:public Son{
    public:
    string car_name="bmw";
};

class Granddaughter:public Son{
    public:
    string car_name="ferrari";
};

int main(){
    Son s;
    cout<<"son having mother's car: "<<s.Mother::car_name<<endl;
    Grandson g;
    cout<<"grandson using father's car: "<<g.Father::car_name<<endl;
    cout<<"grandson having son's property: "<<g.property<<endl;
    Granddaughter gd;
    cout<<"granddaughter's car: "<<gd.car_name<<endl;
    cout<<"daughter property: "<<gd.Mother::property<<endl;
    cout<<"completed"<<endl;
}