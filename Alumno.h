//
// Created by cbalb on 16/04/2026.
//

#ifndef EJEMPLO_CLASES_ABSTRACTAS_ALUMNO_H
#define EJEMPLO_CLASES_ABSTRACTAS_ALUMNO_H
#include "Persona.h"
#include <iostream>
#include <stdexcept>
using namespace std;

class Alumno : public Persona {
private:
    string grado;
    int curso;
    bool beca;
public:
    //constructores
    Alumno();
    Alumno(string grado, int curso, bool beca);
    Alumno(const Alumno& alumno);
    ~Alumno();
    //getters
    string getGrado() const;
    int getCurso() const;
    bool getBeca() const;
    //setters
    void setGrado(const string& grado);
    void setCurso(const int& curso);
    void setBeca(const bool& beca);
    //metodos override
    void mostrarDatos() const override;
    double calcularIngresos() const override;
};



#endif //EJEMPLO_CLASES_ABSTRACTAS_ALUMNO_H
