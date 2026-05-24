class Empleado {
public:
    virtual void calcularSalario() {
        cout << "Salario base de empleado." << endl;
    }
};

class Gerente : public Empleado {
public:
    void calcularSalario() override {
        cout << "Salario de Gerente (Base + Bonos)." << endl;
    }
};

class Obrero : public Empleado {
public:
    void calcularSalario() override {
        cout << "Salario de Obrero (Pago por horas trabajadas)." << endl;
    }
};
