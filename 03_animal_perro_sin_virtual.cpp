#include <iostream>
using namespace std;
class Animal {
public:
    void sonido() {
        cout << "Animal hace sonido" << endl;
    }
};
class Perro : public Animal {
public:
    void sonido() {
        cout << "Perro ladra" << endl;
    }
};
