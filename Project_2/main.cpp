#include "Profesor.h"
#include "Estudiante.h"
#include "Curso.h"
#include "Biblioteca.h"

int main() {
    Profesor prof("Carlos Perez", 45, "Matematicas");
    Estudiante est1("Ana Lopez", 20, "Ingenieria");
    Estudiante est2("Luis Gomez", 22, "Sistemas");

    Curso curso("Programacion Orientada a Objetos", &prof);
    curso.agregarEstudiante(est1);
    curso.agregarEstudiante(est2);

    curso.mostrarCurso();

    Biblioteca biblio("Central UPS");
    biblio.prestarLibro(est1, "C++ Avanzado");

    return 0;
}
