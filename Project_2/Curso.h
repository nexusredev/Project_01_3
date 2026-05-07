#pragma once
#include "Profesor.h"
#include "Estudiante.h"
#include <vector>

class Curso {
    string nombreCurso;
    Profesor* profesor;
    vector<Estudiante> estudiantes;
public:
    Curso(string nc, Profesor* p);
    void agregarEstudiante(Estudiante e);
    void mostrarCurso();
};
