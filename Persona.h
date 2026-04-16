//
// Created by cbalb on 15/04/2026.
//

#ifndef EJEMPLO_CLASES_ABSTRACTAS_PERSONA_H
#define EJEMPLO_CLASES_ABSTRACTAS_PERSONA_H
#include <iostream>
#include <stdexcept>
using namespace std;


class Persona {
private:
    string nombre;
    string apellido;
    int edad;
    string id;
public:
    //constructores
    Persona();
    Persona(string nombre, string apellido, int edad, string id);
    Persona(const Persona& persona);
    virtual ~Persona();
    //getters
    string getNombre() const;
    string getApellido() const;
    int getEdad() const;
    string getId() const;
    //setters
    void setNombre(const string& nombre);
    void setApellido(const string& apellido);
    void setEdad(const int& edad);
    void setId(const string& id);
    //metodos
    virtual void mostrarDatos() const = 0; //meotodo virtual puro
    virtual double calcularIngresos() const = 0; //metodo virtual puro
    // virtual void mostrarHorario() const = 0;
};



#endif //EJEMPLO_CLASES_ABSTRACTAS_PERSONA_H
