class CuentaBancaria {
private:
    // Atributo oculto (protegido)
    double saldo; 

public:
    // Metodo publico para modificar el saldo de forma segura
    void depositar(double cantidad) { 
        if(cantidad > 0) {
            saldo += cantidad; 
        }
    }
};
