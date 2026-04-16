//
// Created by cbalb on 15/04/2026.
//

#include "Persona.h"

//constructores
Persona::Persona():nombre(""), apellido(""), edad(0), id("") {
}

Persona::Persona(string nombre, string apellido, int edad, string id) {
    setNombre(nombre);
    setApellido(apellido);
    setEdad(edad);
    setId(id);
}

Persona::Persona(const Persona &persona) {
    this->nombre=persona.nombre;
    this->apellido=persona.apellido;
    this->edad=persona.edad;
    this->id=persona.id;
}

Persona::~Persona() {
}

//getters
string Persona::getNombre() const {
    return nombre;
}

string Persona::getApellido() const {
    return apellido;
}

int Persona::getEdad() const {
    return edad;
}

string Persona::getId() const {
    return id;
}

//setters
void Persona::setNombre(const string &nombre) {
    this->nombre=nombre;
}

void Persona::setApellido(const string &apellido) {
    this->apellido=apellido;
}

void Persona::setEdad(const int &edad) {
    if (edad<0 || edad > 100) {
        throw invalid_argument("Edad fuera de rango (0-100)");
    }
    this->edad=edad;
}

void Persona::setId(const string &id) {
    if (id.size()!=5) {
        throw invalid_argument("Id ha de tener 5 caracteres");
    }
    this->id=id;
}

//metodos

void Persona::mostrarDatos() const {
}

double Persona::calcularIngresos() const {
}


