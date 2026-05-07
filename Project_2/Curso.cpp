#include "Curso.h"
#include <iostream>
using namespace std;

Curso::Curso(string nc, Profesor* p) : nombreCurso(nc), profesor(p) {}

void Curso::agregarEstudiante(Estudiante e) {
    estudiantes.push_back(e);
}

void Curso::mostrarCurso() {
    cout << "Curso: " << nombreCurso << endl;
    profesor->mostrarDatos();
    for (auto& est : estudiantes) est.mostrarDatos();
}
