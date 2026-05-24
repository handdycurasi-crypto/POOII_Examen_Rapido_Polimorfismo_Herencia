class Auto : public Vehiculo {
public:
    void mover() override {
        cout << "El auto avanza por la carretera." << endl;
    }
};

class Bicicleta : public Vehiculo {
public:
    void mover() override {
        cout << "La bicicleta avanza pedaleando." << endl;
    }
};
