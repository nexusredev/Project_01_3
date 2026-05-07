#pragma once
#include "Estudiante.h"

class Biblioteca {
    string nombreBiblioteca;
public:
    Biblioteca(string nb);
    void prestarLibro(Estudiante& e, string libro);
};
