#include <iostream>
#include <vector>
#include <memory> // Para shared_ptr
#include <stdexcept> // Para atrapar invalid_argument

// Incluimos las cabeceras necesarias
#include "Persona.h"
#include "Alumno.h"
#include "Profesor.h"
// #include "Empleado.h" // Descomentar cuando la implementes

using namespace std;

int main() {
    try {
        // Creamos un vector de punteros inteligentes a la clase abstracta base (Persona)
        // Esto es la base del polimorfismo: tratar distintos objetos derivados a través de la clase base
        vector<shared_ptr<Persona>> comunidad;

        // --- 1. INSTANCIAMOS UN ALUMNO ---
        // Usamos make_shared para inicializar la parte específica de Alumno
        shared_ptr<Alumno> alumno1 = make_shared<Alumno>("Ingenieria Informatica", 2, true);

        // Usamos los setters heredados de Persona para inicializar la base
        alumno1->setNombre("Carlos");
        alumno1->setApellido("Perez");
        alumno1->setEdad(20);
        alumno1->setId("12345"); // Recordatorio: Tu código exige que sean exactamente 5 caracteres

        // Lo añadimos a la comunidad
        comunidad.push_back(alumno1);


        // --- 2. INSTANCIAMOS UN PROFESOR ---
        // (salarioMensual, numAlumnos, asignatura)
        shared_ptr<Profesor> profe1 = make_shared<Profesor>(1800.50, 45, "Programacion en C++");

        // Seteamos los datos base
        profe1->setNombre("Laura");
        profe1->setApellido("Gomez");
        profe1->setEdad(35);
        profe1->setId("54321"); // Exactamente 5 caracteres

        // Lo añadimos a la comunidad
        comunidad.push_back(profe1);


        // --- 3. DEMOSTRACIÓN DE POLIMORFISMO ---
        cout << "============= REGISTRO DE LA COMUNIDAD =============" << endl << endl;

        // Recorremos el vector. El compilador ve un vector de "Personas",
        // pero en tiempo de ejecución llamará al método correcto de Alumno o Profesor.
        for (const auto& persona : comunidad) {
            persona->mostrarDatos(); // Enlace dinámico en acción
            cout << "----------------------------------------------------" << endl;
        }

    } catch (const invalid_argument& e) {
        // Si intentas poner una edad errónea, un ID de distinto tamaño o un curso inválido,
        // tus setters lanzarán la excepción y caerá aquí.
        cerr << "Error de validacion detectado: " << e.what() << endl;
    }

    return 0; // Al usar shared_ptr, la memoria de todo el vector y los objetos se libera automáticamente aquí
}