#include <iostream>
using namespace std;
class Base {
public:
    virtual void mostrar() {
        cout << "Base" << endl;
    }
};
class Derivada : public Base {
public:
    void mostrar() override {
        cout << "Derivada" << endl;
    }
};
int main() {
    Base* obj = new Derivada();
    obj->mostrar();
    return 0;
}
