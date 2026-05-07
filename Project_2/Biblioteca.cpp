#include "Biblioteca.h"
#include <iostream>
using namespace std;

Biblioteca::Biblioteca(string nb) : nombreBiblioteca(nb) {}

void Biblioteca::prestarLibro(Estudiante& e, string libro) {
    cout << "Biblioteca " << nombreBiblioteca
        << " presta el libro '" << libro
        << "' al estudiante: ";
    e.mostrarDatos();
}
