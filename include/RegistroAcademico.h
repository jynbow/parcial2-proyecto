#pragma once
#include <string>
#include <vector>

/**
 * @file RegistroAcademico.h
 * @brief Clase para gestionar el registro académico de un estudiante.
 * @author Tu Nombre
 */

/**
 * @brief Gestiona notas y créditos de un estudiante, calculando promedio ponderado.
 */
class RegistroAcademico {
private:
    std::string nombre;           ///< Nombre del estudiante
    int creditosAprobados;        ///< Total de créditos acumulados
    float promedioPonderado;      ///< Promedio ponderado actual
    std::vector<float> notas;     ///< Vector de notas registradas
    std::vector<int> creditosNotas; ///< Vector de créditos por materia

public:
    /**
     * @brief Constructor que inicializa el registro con el nombre del estudiante.
     * @param nombre Nombre completo del estudiante.
     */
    RegistroAcademico(std::string nombre);

    /**
     * @brief Registra una nota junto con sus créditos correspondientes.
     * @param nota Calificación obtenida (0.0 - 5.0).
     * @param creditos Número de créditos de la materia.
     */
    void registrarNota(float nota, int creditos);

    /**
     * @brief Calcula y retorna el promedio ponderado actual.
     * @return Promedio ponderado como float.
     */
    float obtenerPromedio() const;

    /**
     * @brief Verifica si el estudiante cumple un mínimo de créditos.
     * @param creditosRequeridos Mínimo de créditos necesarios.
     * @retval true Si creditosAprobados >= creditosRequeridos.
     * @retval false En caso contrario.
     */
    bool cumpleRequisitos(int creditosRequeridos) const;

    /**
     * @brief Retorna el nombre del estudiante.
     * @return Nombre como std::string.
     */
    std::string getNombre() const;

    /**
     * @brief Retorna el total de créditos aprobados.
     * @return Total de créditos como int.
     */
    int getCreditosAprobados() const;
};