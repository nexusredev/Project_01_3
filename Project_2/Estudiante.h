#pragma once
#include "Persona.h"

class Estudiante : public Persona {
    string carrera;
public:
    Estudiante(string n, int e, string c);
    void mostrarDatos() override;
};
