#include <iostream> // Incluye la librería estándar para operaciones de entrada y salida de datos (como cin y cout).
using namespace std; // Permite usar los elementos de la librería estándar sin necesidad de escribir el prefijo 'std::'.

int main() { // Define la función principal donde inicia la ejecución de todo el programa.
    int arreglo[] = { 1, 5, 8, 2, 3, 9, 4 }; // Declara e inicializa un array de enteros con un conjunto de valores desordenados.
    int clave; // Declara la variable 'clave' para almacenar el número que el usuario va a buscar.
    bool encontrado = false; // Declara e inicializa una bandera booleana en falso para registrar si el número fue localizado.

    cout << "Ingresa un numero a buscar: "; // Muestra en pantalla el mensaje pidiendo al usuario el valor que desea encontrar.
    cin >> clave; // Lee el dato introducido por el usuario y lo asigna a la variable 'clave'.

    int tamano = sizeof(arreglo) / sizeof(arreglo[0]); // Calcula el número total de elementos dividiendo el tamaño en bytes del array completo entre el de su primer elemento.

    for (int i = 0; i < tamano; i++) { // Inicia un ciclo secuencial que recorrerá el array posición por posición desde el índice 0 hasta tamano-1.
        if (arreglo[i] == clave) { // Evalúa si el elemento almacenado en la posición actual 'i' coincide exactamente con el valor buscado.
            cout << "Numero encontrado en la posicion: " << i << endl; // Imprime un mensaje indicando el índice exacto donde se localizó la coincidencia.
            encontrado = true; // Cambia el estado de la bandera a verdadero porque el número ya fue hallado con éxito.
            break; // Rompe de manera inmediata el ciclo 'for' para evitar seguir recorriendo el resto de las posiciones innecesariamente.
        } 
    } 

    if (!encontrado) { // Evalúa si la condición de no encontrado es verdadera (es decir, si la bandera 'encontrado' se mantuvo en falso).
        cout << "Numero no encontrado en el array" << endl; // Informa al usuario en pantalla que el valor ingresado no existe dentro del array.
    } 

    return 0; // Finaliza la función principal indicando que el programa terminó su ejecución de manera exitosa (código 0).
}