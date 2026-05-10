# Módulo de Ranking Académico - Árbol AVL

Este proyecto presenta la implementación de un sistema de gestión de ranking estudiantil basado en una estructura de datos de Árbol AVL. El objetivo principal es organizar la información académica de manera eficiente, utilizando el puntaje de habilidades (skill_score) como criterio principal de ordenamiento.

## Descripción del Proyecto

El sistema emplea un Árbol AVL para garantizar que la estructura permanezca balanceada en todo momento. Esto asegura que las operaciones de inserción y búsqueda mantengan una complejidad de tiempo logarítmica, evitando la degradación del rendimiento que ocurre en los árboles de búsqueda binaria convencionales cuando los datos son ingresados en un orden específico.

## Estructura Modular

El código ha sido diseñado siguiendo principios de modularidad para facilitar su mantenimiento e integración en sistemas más complejos:

1. Student.h: Define la estructura de datos del estudiante, incluyendo campos para identificación, nombre, carrera, semestre, promedio de calificaciones (GPA) y puntaje de habilidades. Contiene además la lógica para el desempate por número de identificación.
2. AVL.h: Contiene la declaración de la clase AVLTree, la definición de los nodos y los prototipos de las funciones de balanceo y recorrido.
3. AVL.cpp: Contiene la implementación técnica de las rotaciones (simples y dobles), la lógica de inserción balanceada y los algoritmos de búsqueda.
4. main.cpp: Implementa la interfaz de usuario basada en consola, permitiendo la interacción con el sistema mediante un menú de opciones.

## Requisitos de Ejecución

Para la correcta compilación y ejecución del módulo en el entorno CLion, se requiere:

- Un compilador compatible con el estándar C++20.
- El sistema de construcción CMake versión 3.10 o superior.
- La correcta configuración del archivo CMakeLists.txt, incluyendo todos los archivos fuente mencionados anteriormente.

## Funcionalidades Implementadas

- Inserción de registros con balanceo automático.
- Visualización del ranking académico en orden descendente mediante recorrido InOrden.
- Búsqueda de registros por puntaje de habilidades exacto.
- Reporte de estadísticas del árbol, incluyendo altura total y factor de balance del nodo raíz.

## Justificación Técnica

La elección de un Árbol AVL se fundamenta en la necesidad de mantener la eficiencia en sistemas de ranking donde las consultas son frecuentes. A diferencia de un árbol de búsqueda binaria (BST) estándar, el AVL realiza reestructuraciones preventivas durante la inserción, garantizando que la diferencia de altura entre subárboles no exceda la unidad.
