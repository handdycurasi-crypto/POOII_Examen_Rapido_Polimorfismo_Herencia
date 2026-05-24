class Vehiculo {
public:
    virtual void mover() {
        cout << "El vehiculo se mueve." << endl;
    }
    virtual ~Vehiculo() {} // Buena practica para evitar fugas de memoria
};
