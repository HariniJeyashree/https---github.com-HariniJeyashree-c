#include<iostream>
using namespace std;

class Father{
    public:
    string car_name="Porche";
};

class Son:public Father{
    
};

int main(){
    Son s;
    cout<<s.car_name<<endl;
    cout<<"completed"<<endl;
}