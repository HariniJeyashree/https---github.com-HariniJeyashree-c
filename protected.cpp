#include <iostream>
using namespace std;

class Father {
protected:
    string car_name = "Porsche";
    void show() {
        cout << "Father's car: " << car_name << endl;
    }
};

class Son : public Father {
public:
    string property = "house";
    void showCar() {
        show();
    }
};

int main() {
    Son s;
    s.showCar();
    cout << "Son's property: " << s.property << endl;
}
