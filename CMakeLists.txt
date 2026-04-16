cmake_minimum_required(VERSION 4.2)
project(Ejemplo_Clases_Abstractas)

set(CMAKE_CXX_STANDARD 20)

add_executable(Ejemplo_Clases_Abstractas main.cpp
        Persona.cpp
        Persona.h
        Horario.cpp
        Horario.h
        Alumno.cpp
        Alumno.h
        Empleado.cpp
        Empleado.h
        Profesor.cpp
        Profesor.h
)
