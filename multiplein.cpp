#include<iostream>
using namespace std;

class Father{
    public:
    string car_name="Porche";
};

class Mother{
    public:
    string car_name="bmw";
    string property="land";
};

class Son:public Father, public Mother{
    
};

int main(){
    Son s;
    cout<<s.Mother::car_name<<endl;
    cout<<s.property<<endl;
    cout<<"completed"<<endl;
}