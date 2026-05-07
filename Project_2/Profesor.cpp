#include "Profesor.h"

Profesor::Profesor(string n, int e, string m) : Persona(n, e), materia(m) {}

void Profesor::mostrarDatos() {
    Persona::mostrarDatos();
    cout << "Materia: " << materia << endl;
}
