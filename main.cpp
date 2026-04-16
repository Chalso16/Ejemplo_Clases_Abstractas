#include <iostream>
#include <vector>
#include <memory> // Para shared_ptr
#include <stdexcept> // Para atrapar invalid_argument

// Incluimos las cabeceras necesarias
#include "Persona.h"
#include "Alumno.h"
#include "Profesor.h"

using namespace std;

int main() {
    try {
        // Vector de punteros inteligentes a la clase abstracta base (Persona)
        vector<shared_ptr<Persona>> clase;

        //1º Alumno
        shared_ptr<Alumno> alumno1 = make_shared<Alumno>("Ingenieria Informatica", 2, true);
        alumno1->setNombre("Carlos");
        alumno1->setApellido("Perez");
        alumno1->setEdad(20);
        alumno1->setId("12345");
        clase.push_back(alumno1);

        //2º Alumno
        shared_ptr<Alumno> alumno2 = make_shared<Alumno>("Matematicas", 3, false);
        alumno2->setNombre("Elena");
        alumno2->setApellido("Garcia");
        alumno2->setEdad(21);
        alumno2->setId("67890");
        clase.push_back(alumno2);

        //3º Alumno
        shared_ptr<Alumno> alumno3 = make_shared<Alumno>("Fisica", 1, true);
        alumno3->setNombre("Miguel");
        alumno3->setApellido("Lopez");
        alumno3->setEdad(19);
        alumno3->setId("11223");
        clase.push_back(alumno3);


        //1º Profesor
        shared_ptr<Profesor> profe1 = make_shared<Profesor>(1800.50, 45, "Programacion en C++");
        profe1->setNombre("Laura");
        profe1->setApellido("Gomez");
        profe1->setEdad(35);
        profe1->setId("54321");
        clase.push_back(profe1);


        cout << "============= POLIMORFISMO =============" << endl << endl;

        for (const auto& persona : clase) {
            persona->mostrarDatos();
            cout << "----------------------------------------------------" << endl;
        }

    } catch (const invalid_argument& e) {
        cerr << "Error de validacion detectado: " << e.what() << endl;
    }

    return 0;
}