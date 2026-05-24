class Rectangulo : public Figura {
public:
    double area() override {
        return 10.0 * 5.0; // Simulando base por altura
    }
};

class Circulo : public Figura {
public:
    double area() override {
        return 3.14159 * 5.0 * 5.0; // Simulando pi por radio al cuadrado
    }
};
