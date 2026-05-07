#pragma once
#include <iostream>
using namespace std;

class Persona {
protected:
    string nombre;
    int edad;
public:
    Persona(string n, int e);
    virtual void mostrarDatos();
};
