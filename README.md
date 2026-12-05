# Práctica 5: Programación Dinámica

**Materia:** Análisis y Diseño de Algoritmos  
**Estudiante:** Iker Gael Cruz Vargas  
**Maestro:** Andrés García Floriano

## Organización

Los programas están separados por técnica. Cada archivo C++ es independiente y contiene su propio caso de ejemplo.

- **Ingenua:** resuelve los subproblemas recursivamente sin guardar resultados; puede repetir cálculos.
- **Memoización:** usa recursión y guarda resultados ya calculados para reutilizarlos.
- **Tabulación:** llena tablas de abajo hacia arriba y evita la sobrecarga recursiva.

Cada método incluye estos problemas:

- **Mochila 0/1:** maximiza el valor de los objetos sin superar la capacidad.
- **Cambio:** calcula el menor número de monedas para formar el monto; devuelve -1 si no se puede.
- **Subsecuencia común más larga:** permite omitir caracteres, pero conserva su orden.
- **Subcadena común más larga:** busca caracteres comunes consecutivos.

## Compilar un programa

Cada archivo se compila por separado con C++17. Por ejemplo:

```bash
g++ -std=c++17 Ingenua/mochila.cpp -o mochila
./mochila
```
