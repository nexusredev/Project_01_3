#include "Estudiante.h"

Estudiante::Estudiante(string n, int e, string c) : Persona(n, e), carrera(c) {}

void Estudiante::mostrarDatos() {
    Persona::mostrarDatos();
    cout << "Carrera: " << carrera << endl;
}
