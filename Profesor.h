//
// Created by cbalb on 16/04/2026.
//

#ifndef EJEMPLO_CLASES_ABSTRACTAS_PROFESOR_H
#define EJEMPLO_CLASES_ABSTRACTAS_PROFESOR_H
#include "Persona.h"
#include <iostream>
#include <stdexcept>
#include <vector>
using namespace std;

class Profesor : public Persona{
private:
    double salarioMensual;
    int numAlumnos;
    string asignatura;
public:
    //construtor
    Profesor();
    Profesor(double salarioMensual, int numAlumnos, string asignatura);
    Profesor(const Profesor& profesor);
    ~Profesor();
    //getters
    double getSalarioMensual() const;
    int getNumAlumnos() const;
    string getAsignatura() const;
    //setters
    void setSalarioMensual(const double& salarioMensual);
    void setNumAlumnos(const int& numAlumnos);
    void setAsignatura(const string& asignatura);
    //metodos override
    void mostrarDatos() const override;
    double calcularIngresos() const override;
};



#endif //EJEMPLO_CLASES_ABSTRACTAS_PROFESOR_H
