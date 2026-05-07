#pragma once
#include "Persona.h"

class Profesor : public Persona {
    string materia;
public:
    Profesor(string n, int e, string m);
    void mostrarDatos() override;
};
