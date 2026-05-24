class Mensajero {
public:
    // Constructor: se ejecuta al crear el objeto
    Mensajero() { 
        cout << "Hola, el objeto acaba de nacer." << endl; 
    }
    // Destructor: se ejecuta al eliminar el objeto
    ~Mensajero() { 
        cout << "Adios, el objeto fue destruido." << endl; 
    }
};
