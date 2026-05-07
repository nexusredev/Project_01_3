#include "Persona.h"
#include "Persona.h"

Persona::Persona(string n, int e) : nombre(n), edad(e) {}

void Persona::mostrarDatos() {
    cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
}
