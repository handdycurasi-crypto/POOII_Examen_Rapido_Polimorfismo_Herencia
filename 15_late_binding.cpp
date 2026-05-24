int main() {
    Vehiculo* transporte = new Bicicleta();
    
    // Late binding: el programa decide en este preciso momento 
    // que debe usar el mover() de Bicicleta, no el de Vehiculo.
    transporte->mover(); 
    
    delete transporte;
    return 0;
}
