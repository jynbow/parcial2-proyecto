#include "RegistroAcademico.h"

// Constructor: inicializa contadores en 0
RegistroAcademico::RegistroAcademico(std::string nombre)
    : nombre(nombre), creditosAprobados(0), promedioPonderado(0.0f) {}

void RegistroAcademico::registrarNota(float nota, int creditos) {
    // Validación básica
    if (nota < 0.0f || nota > 5.0f || creditos <= 0) return;

    notas.push_back(nota);
    creditosNotas.push_back(creditos);
    creditosAprobados += creditos;

    // Recalcular promedio ponderado
    float sumaPond = 0.0f;
    int sumaCreditos = 0;
    for (int i = 0; i < (int)notas.size(); i++) {
        sumaPond += notas[i] * creditosNotas[i];
        sumaCreditos += creditosNotas[i];
    }
    promedioPonderado = (sumaCreditos > 0) ? sumaPond / sumaCreditos : 0.0f;
}

float RegistroAcademico::obtenerPromedio() const {
    return promedioPonderado;
}

bool RegistroAcademico::cumpleRequisitos(int creditosRequeridos) const {
    return creditosAprobados >= creditosRequeridos;
}

std::string RegistroAcademico::getNombre() const {
    return nombre;
}

int RegistroAcademico::getCreditosAprobados() const {
    return creditosAprobados;
}