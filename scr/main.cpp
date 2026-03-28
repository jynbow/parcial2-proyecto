#include <iostream>
#include <vector>
#include "RegistroAcademico.h"

int main() {
    std::vector<RegistroAcademico> estudiantes;
    int numEstudiantes;

    std::cout << "=== Sistema de Registro Academico ===\n";
    std::cout << "Numero de estudiantes: ";
    std::cin >> numEstudiantes;

    // Crear estudiantes y registrar notas
    for (int i = 0; i < numEstudiantes; i++) {
        std::string nombre;
        int numMaterias;

        std::cout << "\nNombre del estudiante " << (i+1) << ": ";
        std::cin >> nombre;

        RegistroAcademico reg(nombre);

        std::cout << "Numero de materias: ";
        std::cin >> numMaterias;

        for (int j = 0; j < numMaterias; j++) {
            float nota;
            int creditos;
            std::cout << "  Materia " << (j+1) << " - Nota (0-5): ";
            std::cin >> nota;
            std::cout << "  Materia " << (j+1) << " - Creditos: ";
            std::cin >> creditos;
            reg.registrarNota(nota, creditos);
        }

        estudiantes.push_back(reg);
    }

    // Mostrar resultados
    std::cout << "\n=== Resultados ===\n";
    for (const auto& est : estudiantes) {
        std::cout << "Estudiante: " << est.getNombre() << "\n";
        std::cout << "  Promedio ponderado: " << est.obtenerPromedio() << "\n";
        std::cout << "  Creditos totales:   " << est.getCreditosAprobados() << "\n";
        std::cout << "  Cumple 60 creditos: "
                  << (est.cumpleRequisitos(60) ? "SI" : "NO") << "\n";
    }

    return 0;
}