int main() {
    // Creamos un puntero del Padre, pero le damos el objeto del Hijo
    Vehiculo* miTransporte = new Auto();
    
    // Ejecuta la version de Auto gracias al polimorfismo
    miTransporte->mover(); 
    
    delete miTransporte;
    return 0;
}
