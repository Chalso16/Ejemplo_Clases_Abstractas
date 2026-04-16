//
// Created by cbalb on 16/04/2026.
//

#include "Profesor.h"

//constructores
Profesor::Profesor():salarioMensual(0.0), numAlumnos(0), asignatura("") {
}

Profesor::Profesor(double salarioMensual, int numAlumnos, string asignatura) {
    setSalarioMensual(salarioMensual);
    setNumAlumnos(numAlumnos);
    setAsignatura(asignatura);
}

Profesor::Profesor(const Profesor &profesor) {
    this->salarioMensual=profesor.salarioMensual;
    this->numAlumnos=profesor.numAlumnos;
    this->asignatura=profesor.asignatura;
}

Profesor::~Profesor() {
}

//getters
double Profesor::getSalarioMensual() const {
    return salarioMensual;
}

int Profesor::getNumAlumnos() const {
    return numAlumnos;
}

string Profesor::getAsignatura() const {
    return asignatura;
}

//setters
void Profesor::setSalarioMensual(const double &salarioMensual) {
    if (salarioMensual<0) {
        throw invalid_argument("Salario menor a 0");
    }
    this->salarioMensual=salarioMensual;
}

void Profesor::setNumAlumnos(const int &numAlumnos) {
    if (numAlumnos<0) {
        throw invalid_argument("Numero de Alumnos menor a 0");
    }
    this->numAlumnos=numAlumnos;
}

void Profesor::setAsignatura(const string &asignatura) {
    this->asignatura=asignatura;
}

//metodos override
void Profesor::mostrarDatos() const {
    cout << "===Ficha de profesor===" << endl;
    cout << "->Id: " << getId() << endl;
    cout << "->Nombre: " << getNombre() << " " << getApellido() << " (" << getEdad() << ")" << endl;
    cout << "->Asignatura: " << getAsignatura() << " ->Numero de alumnos: " << getNumAlumnos() << endl;
    cout << "->Salario mensual (sin bonus): " << getSalarioMensual() << " ->Salario anual (con bonus): " << calcularIngresos() << endl;
}

double Profesor::calcularIngresos() const {
    return (salarioMensual*12 + numAlumnos*100);
}
