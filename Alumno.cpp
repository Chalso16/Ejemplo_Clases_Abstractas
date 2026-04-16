//
// Created by cbalb on 16/04/2026.
//

#include "Alumno.h"

//constructores
Alumno::Alumno():grado(""), curso(1), beca(false) {
}

Alumno::Alumno(string grado, int curso, bool beca) {
    setGrado(grado);
    setCurso(curso);
    setBeca(beca);
}

Alumno::Alumno(const Alumno &alumno) {
    this->grado=alumno.grado;
    this->curso=alumno.curso;
    this->beca=alumno.beca;
}

Alumno::~Alumno() {
}

//getters
string Alumno::getGrado() const {
    return grado;
}

int Alumno::getCurso() const {
    return curso;
}

bool Alumno::getBeca() const {
    return beca;
}

//setters
void Alumno::setGrado(const string &grado) {
    this->grado=grado;
}

void Alumno::setCurso(const int &curso) {
    if (curso < 1 ||curso > 6) {
        throw invalid_argument("Curso fuera de rango (1 - 6)");
    }
    this->curso=curso;
}

void Alumno::setBeca(const bool &beca) {
    this->beca=beca;
}

//metodos override
void Alumno::mostrarDatos() const {
    cout << "===Ficha de alumno===" << endl;
    cout << "->Id: " << getId() << endl;
    cout << "->Nombre: " << getNombre() << " " << getApellido() << " (" << getEdad() << ")" << endl;
    cout << "->Grado: " << getGrado() << " ->Curso: " << getCurso() << endl;
    if (beca) {
        cout << "->Beca: Si";
    }
    else {
        cout << "->Beca: No";
    }
    cout << " ->Ingresos por beca: " << calcularIngresos() << endl;
}

double Alumno::calcularIngresos() const {
    if (beca) {
        return 10000.0;
    }
    else {
        return 0.0;
    }
}
