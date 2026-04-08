/*
 * Estructuras de Datos en C++ usando STL
 * Implementa: Pila (Stack), Cola (Queue) y Diccionario (Map)
 *
 * Compilar: g++ -std=c++17 -o main main.cpp
 * Ejecutar: ./main
 */

#include <iostream>
#include <stack>
#include <queue>
#include <map>
#include <string>

// ============================================================
//  CLASE MyStack — Pila (LIFO)
//  Internamente usa std::stack<int>
// ============================================================
class MyStack {
private:
    std::stack<int> datos; // Contenedor interno STL

public:
    // Inserta un elemento en la cima de la pila
    void push(int valor) {
        datos.push(valor);
    }

    // Elimina el elemento de la cima; imprime error si la pila está vacía
    void pop() {
        if (datos.empty()) {
            std::cout << "[ERROR] pop(): la pila esta vacia.\n";
            return;
        }
        datos.pop();
    }

    // Devuelve el elemento de la cima sin eliminarlo
    // Retorna -1 si la pila está vacía (con mensaje de error)
    int top() {
        if (datos.empty()) {
            std::cout << "[ERROR] top(): la pila esta vacia.\n";
            return -1;
        }
        return datos.top();
    }

    // Indica si la pila no contiene elementos
    bool isEmpty() const {
        return datos.empty();
    }

    // Devuelve el número de elementos en la pila
    int size() const {
        return static_cast<int>(datos.size());
    }

    // Imprime todos los elementos de la pila (cima primero)
    void print() const {
        if (datos.empty()) {
            std::cout << "Pila: [ vacia ]\n";
            return;
        }
        // Copiamos para no modificar la pila original
        std::stack<int> tmp = datos;
        std::cout << "Pila (cima -> base): [ ";
        while (!tmp.empty()) {
            std::cout << tmp.top();
            tmp.pop();
            if (!tmp.empty()) std::cout << ", ";
        }
        std::cout << " ]\n";
    }
};

// ============================================================
//  CLASE MyQueue — Cola (FIFO)
//  Internamente usa std::queue<int>
// ============================================================
class MyQueue {
private:
    std::queue<int> datos; // Contenedor interno STL

public:
    // Inserta un elemento al final de la cola
    void enqueue(int valor) {
        datos.push(valor);
    }

    // Elimina el elemento del frente; imprime error si la cola está vacía
    void dequeue() {
        if (datos.empty()) {
            std::cout << "[ERROR] dequeue(): la cola esta vacia.\n";
            return;
        }
        datos.pop();
    }

    // Devuelve el elemento del frente sin eliminarlo
    // Retorna -1 si la cola está vacía (con mensaje de error)
    int front() {
        if (datos.empty()) {
            std::cout << "[ERROR] front(): la cola esta vacia.\n";
            return -1;
        }
        return datos.front();
    }

    // Devuelve el último elemento sin eliminarlo
    // Retorna -1 si la cola está vacía (con mensaje de error)
    int back() {
        if (datos.empty()) {
            std::cout << "[ERROR] back(): la cola esta vacia.\n";
            return -1;
        }
        return datos.back();
    }

    // Indica si la cola no contiene elementos
    bool isEmpty() const {
        return datos.empty();
    }

    // Devuelve el número de elementos en la cola
    int size() const {
        return static_cast<int>(datos.size());
    }

    // Imprime todos los elementos de la cola (frente primero)
    void print() const {
        if (datos.empty()) {
            std::cout << "Cola: [ vacia ]\n";
            return;
        }
        // Copiamos para no modificar la cola original
        std::queue<int> tmp = datos;
        std::cout << "Cola (frente -> final): [ ";
        while (!tmp.empty()) {
            std::cout << tmp.front();
            tmp.pop();
            if (!tmp.empty()) std::cout << ", ";
        }
        std::cout << " ]\n";
    }
};

// ============================================================
//  CLASE MyDictionary — Diccionario ordenado (clave -> valor)
//  Internamente usa std::map<string, string>
//  Las claves se mantienen en orden alfabético automáticamente
// ============================================================
class MyDictionary {
private:
    std::map<std::string, std::string> datos; // Contenedor interno STL

public:
    // Inserta o actualiza una clave con su valor
    void insert(const std::string& clave, const std::string& valor) {
        datos[clave] = valor;
    }

    // Elimina la entrada con la clave dada; imprime error si no existe
    void remove(const std::string& clave) {
        if (datos.find(clave) == datos.end()) {
            std::cout << "[ERROR] remove(): la clave \"" << clave << "\" no existe.\n";
            return;
        }
        datos.erase(clave);
    }

    // Devuelve el valor asociado a la clave; imprime error si no existe
    // Retorna cadena vacía en caso de error
    std::string get(const std::string& clave) {
        if (datos.find(clave) == datos.end()) {
            std::cout << "[ERROR] get(): la clave \"" << clave << "\" no existe.\n";
            return "";
        }
        return datos.at(clave);
    }

    // Indica si la clave existe en el diccionario
    bool contains(const std::string& clave) const {
        return datos.find(clave) != datos.end();
    }

    // Indica si el diccionario no contiene entradas
    bool isEmpty() const {
        return datos.empty();
    }

    // Devuelve el número de entradas en el diccionario
    int size() const {
        return static_cast<int>(datos.size());
    }

    // Imprime todas las entradas en orden alfabético de clave
    void print() const {
        if (datos.empty()) {
            std::cout << "Diccionario: { vacio }\n";
            return;
        }
        std::cout << "Diccionario (orden alfabetico):\n";
        for (const auto& par : datos) {
            std::cout << "  \"" << par.first << "\" -> \"" << par.second << "\"\n";
        }
    }
};

// ============================================================
//  MAIN — Casos de prueba
// ============================================================
int main() {
    std::cout << "========================================\n";
    std::cout << "   PRUEBAS DE ESTRUCTURAS DE DATOS\n";
    std::cout << "========================================\n\n";

    // ------------------------------------------------------------
    //  SECCION 1: MyStack (Pila)
    // ------------------------------------------------------------
    std::cout << "--- PILA (MyStack) ---\n\n";

    MyStack pila;

    // TC1: Pila recien creada — debe estar vacía
    std::cout << "[TC1] Pila recien creada:\n";
    std::cout << "  isEmpty: " << (pila.isEmpty() ? "true" : "false") << "\n";
    std::cout << "  size: " << pila.size() << "\n";
    pila.print();
    std::cout << "\n";

    // TC2: Insertar elementos y mostrar
    std::cout << "[TC2] Insertar 10, 20, 30 y mostrar:\n";
    pila.push(10);
    pila.push(20);
    pila.push(30);
    pila.print();
    std::cout << "  size: " << pila.size() << "\n\n";

    // TC3: Consultar la cima
    std::cout << "[TC3] Consultar cima (top):\n";
    std::cout << "  top: " << pila.top() << "\n\n";

    // TC4: Eliminar un elemento y mostrar
    std::cout << "[TC4] Eliminar cima (pop) y mostrar:\n";
    pila.pop();
    pila.print();
    std::cout << "\n";

    // TC5: Error — pop en pila vacía
    std::cout << "[TC5] Pop sobre pila vacia (caso de error):\n";
    MyStack pilaVacia;
    pilaVacia.pop(); // debe imprimir error sin crashear
    std::cout << "\n";

    // TC6: Error — top en pila vacía
    std::cout << "[TC6] Top sobre pila vacia (caso de error):\n";
    int resultado = pilaVacia.top(); // debe imprimir error y retornar -1
    std::cout << "  Valor retornado: " << resultado << "\n\n";

    // ------------------------------------------------------------
    //  SECCION 2: MyQueue (Cola)
    // ------------------------------------------------------------
    std::cout << "--- COLA (MyQueue) ---\n\n";

    MyQueue cola;

    // TC7: Cola recien creada — debe estar vacía
    std::cout << "[TC7] Cola recien creada:\n";
    std::cout << "  isEmpty: " << (cola.isEmpty() ? "true" : "false") << "\n";
    std::cout << "  size: " << cola.size() << "\n";
    cola.print();
    std::cout << "\n";

    // TC8: Encolar elementos y mostrar
    std::cout << "[TC8] Encolar 100, 200, 300 y mostrar:\n";
    cola.enqueue(100);
    cola.enqueue(200);
    cola.enqueue(300);
    cola.print();
    std::cout << "  size: " << cola.size() << "\n\n";

    // TC9: Consultar frente y final
    std::cout << "[TC9] Consultar frente y final:\n";
    std::cout << "  front: " << cola.front() << "\n";
    std::cout << "  back:  " << cola.back()  << "\n\n";

    // TC10: Desencolar un elemento y mostrar
    std::cout << "[TC10] Desencolar (dequeue) y mostrar:\n";
    cola.dequeue();
    cola.print();
    std::cout << "\n";

    // TC11: Error — dequeue en cola vacía
    std::cout << "[TC11] Dequeue sobre cola vacia (caso de error):\n";
    MyQueue colaVacia;
    colaVacia.dequeue(); // debe imprimir error sin crashear
    std::cout << "\n";

    // TC12: Error — front en cola vacía
    std::cout << "[TC12] Front sobre cola vacia (caso de error):\n";
    int resFront = colaVacia.front(); // debe imprimir error y retornar -1
    std::cout << "  Valor retornado: " << resFront << "\n\n";

    // ------------------------------------------------------------
    //  SECCION 3: MyDictionary (Diccionario)
    // ------------------------------------------------------------
    std::cout << "--- DICCIONARIO (MyDictionary) ---\n\n";

    MyDictionary dic;

    // TC13: Diccionario recién creado — debe estar vacío
    std::cout << "[TC13] Diccionario recien creado:\n";
    std::cout << "  isEmpty: " << (dic.isEmpty() ? "true" : "false") << "\n";
    std::cout << "  size: " << dic.size() << "\n";
    dic.print();
    std::cout << "\n";

    // TC14: Insertar entradas y mostrar
    std::cout << "[TC14] Insertar entradas y mostrar:\n";
    dic.insert("banana", "fruta amarilla");
    dic.insert("manzana", "fruta roja");
    dic.insert("zanahoria", "verdura naranja");
    dic.print();
    std::cout << "  size: " << dic.size() << "\n\n";

    // TC15: Obtener valor por clave
    std::cout << "[TC15] Obtener valor de \"manzana\":\n";
    std::cout << "  get(\"manzana\"): " << dic.get("manzana") << "\n\n";

    // TC16: Verificar existencia (contains)
    std::cout << "[TC16] Verificar existencia de claves:\n";
    std::cout << "  contains(\"banana\"):  " << (dic.contains("banana")  ? "true" : "false") << "\n";
    std::cout << "  contains(\"pera\"):    " << (dic.contains("pera")    ? "true" : "false") << "\n\n";

    // TC17: Actualizar valor de clave existente
    std::cout << "[TC17] Actualizar valor de \"banana\":\n";
    dic.insert("banana", "fruta tropical amarilla");
    std::cout << "  get(\"banana\"): " << dic.get("banana") << "\n";
    dic.print();
    std::cout << "\n";

    // TC18: Eliminar una clave y mostrar
    std::cout << "[TC18] Eliminar \"zanahoria\" y mostrar:\n";
    dic.remove("zanahoria");
    dic.print();
    std::cout << "\n";

    // TC19: Error — get de clave inexistente
    std::cout << "[TC19] Get de clave inexistente (caso de error):\n";
    std::string resGet = dic.get("pera"); // debe imprimir error y retornar ""
    std::cout << "  Valor retornado: \"" << resGet << "\"\n\n";

    // TC20: Error — remove de clave inexistente
    std::cout << "[TC20] Remove de clave inexistente (caso de error):\n";
    dic.remove("pera"); // debe imprimir error sin crashear
    std::cout << "\n";

    std::cout << "========================================\n";
    std::cout << "   FIN DE PRUEBAS\n";
    std::cout << "========================================\n";

    return 0;
}
