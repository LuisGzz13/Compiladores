# Estructuras de Datos en C++

Implementación de tres estructuras de datos clásicas usando C++17 STL, con comentarios en español.

---

## Estructuras implementadas

### MyStack — Pila (LIFO)
Envuelve `std::stack<int>`. Los elementos se insertan y extraen por la **cima**: el último en entrar es el primero en salir. Útil para algoritmos de retroceso, evaluación de expresiones y manejo de llamadas recursivas.

### MyQueue — Cola (FIFO)
Envuelve `std::queue<int>`. Los elementos se insertan por el **final** y se extraen por el **frente**: el primero en entrar es el primero en salir. Útil para scheduling, buffers y procesamiento ordenado de tareas.

### MyDictionary — Diccionario ordenado (clave → valor)
Envuelve `std::map<string, string>`. Almacena pares clave-valor y los mantiene en **orden alfabético** por clave automáticamente. Útil para búsquedas eficientes, índices y catálogos.

---

## Casos de prueba

| TC  | Estructura    | Qué prueba                                   | Salida esperada                                        |
|-----|---------------|----------------------------------------------|--------------------------------------------------------|
| TC1 | MyStack       | Pila recién creada (vacía)                   | isEmpty: true, size: 0, `[ vacia ]`                    |
| TC2 | MyStack       | push(10), push(20), push(30) + print         | `[ 30, 20, 10 ]`, size: 3                              |
| TC3 | MyStack       | top() sobre pila con elementos               | top: 30                                                |
| TC4 | MyStack       | pop() + print                                | `[ 20, 10 ]`                                           |
| TC5 | MyStack       | pop() sobre pila vacía (error)               | `[ERROR] pop(): la pila esta vacia.`                   |
| TC6 | MyStack       | top() sobre pila vacía (error)               | `[ERROR] top(): ...`, retorna -1                       |
| TC7 | MyQueue       | Cola recién creada (vacía)                   | isEmpty: true, size: 0, `[ vacia ]`                    |
| TC8 | MyQueue       | enqueue(100, 200, 300) + print               | `[ 100, 200, 300 ]`, size: 3                           |
| TC9 | MyQueue       | front() y back()                             | front: 100, back: 300                                  |
| TC10| MyQueue       | dequeue() + print                            | `[ 200, 300 ]`                                         |
| TC11| MyQueue       | dequeue() sobre cola vacía (error)           | `[ERROR] dequeue(): la cola esta vacia.`               |
| TC12| MyQueue       | front() sobre cola vacía (error)             | `[ERROR] front(): ...`, retorna -1                     |
| TC13| MyDictionary  | Diccionario recién creado (vacío)            | isEmpty: true, size: 0, `{ vacio }`                    |
| TC14| MyDictionary  | insert(3 entradas) + print                   | 3 pares en orden alfabético, size: 3                   |
| TC15| MyDictionary  | get("manzana")                               | "fruta roja"                                           |
| TC16| MyDictionary  | contains() — clave existente e inexistente   | true / false                                           |
| TC17| MyDictionary  | Actualizar valor de "banana" + print         | "fruta tropical amarilla"                              |
| TC18| MyDictionary  | remove("zanahoria") + print                  | Diccionario con 2 entradas                             |
| TC19| MyDictionary  | get() de clave inexistente (error)           | `[ERROR] get(): la clave "pera" no existe.`, retorna ""|
| TC20| MyDictionary  | remove() de clave inexistente (error)        | `[ERROR] remove(): la clave "pera" no existe.`         |

---

## Compilar y ejecutar

```bash
# Compilar
g++ -std=c++17 -o main main.cpp

# Ejecutar
./main
```

Requiere un compilador compatible con C++17 (GCC 7+, Clang 5+ o MSVC 19.14+).
