#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;

// Declaración de Funciones
void mostrarMenu();
void limpiarEntrada();
void problema1();
void problema2();
void problema3();
void problema4();
void problema5();
void problema6();
void problema7();

// Función Principal 
int main() {
    int opcion;

    do {
        mostrarMenu();
        
        
        if (!(cin >> opcion)) {
            cout << "\n[Error] Por favor, ingresa un numero valido.\n";
            limpiarEntrada();
            opcion = 0; 
            continue;
        }

        switch (opcion) {
            case 1: problema1(); break;
            case 2: problema2(); break;
            case 3: problema3(); break;
            case 4: problema4(); break;
            case 5: problema5(); break;
            case 6: problema6(); break;
            case 7: problema7(); break;
            case 8: 
                cout << "\nSaliendo del programa. ¡Hasta luego!\n"; 
                break;
            default:
                cout << "\n[Error] Opcion invalida. Debes elegir un numero entre 1 y 8.\n";
                break;
        }
        
        if (opcion != 8) {
            cout << "\nPresiona Enter para continuar...";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin.get();
        }

    } while (opcion != 8);

    return 0;
}

// --- Definición de Funciones ---

void mostrarMenu() {
    cout << "\n                     -MENU-                  \n ";
    cout << "1. Calcular promedio de 10 numeros \n";
    cout << "2. Promedio de positivos con centinela (-1)\n";
    cout << "3. Convertir calificacion numerica a letra\n";
    cout << "4. Primeras 20 potencias de 4\n";
    cout << "5. Encontrar el Mayor y Menor de una serie\n";
    cout << "6. Convertir minutos a Dias, Horas y Minutos\n";
    cout << "7. Analisis de numeros pares entre 20 y 400\n";
    cout << "8. Salir\n";
    cout << "Selecciona una opcion (1-8): ";
}


void limpiarEntrada() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// P 1
void problema1() {
    cout << "\n--- Problema 1: Promedio de 10 numeros ---\n";
    int contador = 0;
    double suma = 0;
    double numero;

    while (contador < 10) {
        cout << "Ingresa el numero " << (contador + 1) << ": ";
        if (cin >> numero) {
            suma += numero;
            contador++;
        } else {
            cout << "[Error] Entrada invalida. Intenta de nuevo.\n";
            limpiarEntrada();
        }
    }
    cout << "\nEl promedio de los 10 numeros es: " << (suma / 10) << "\n";
}

// P 2
void problema2() {
    cout << "\n--- Problema 2: Promedio con centinela (-1) ---\n";
    int valor;
    int suma = 0;
    int contador = 0;

    while (true) {
        cout << "Ingresa un entero positivo (-1 para terminar): ";
        if (!(cin >> valor)) {
            cout << "[Error] Entrada invalida.\n";
            limpiarEntrada();
            continue;
        }

        if (valor == -1) break;

        if (valor < 0) {
            cout << "[Aviso] Solo se permiten enteros positivos. Intenta de nuevo.\n";
            continue;
        }

        suma += valor;
        contador++;
    }

    if (contador > 0) {
        double promedio = static_cast<double>(suma) / contador;
        cout << "\nSe ingresaron " << contador << " numeros.\n";
        cout << "El promedio final es: " << promedio << "\n";
    } else {
        cout << "\nNo se ingresaron numeros validos para calcular el promedio.\n";
    }
}

//  P 3 
void problema3() {
    cout << "\n--- Problema 3: Calificacion numerica a letra ---\n";
    int nota;
    cout << "Ingresa una calificacion (0 a 100): ";
    if (!(cin >> nota) || nota < 0 || nota > 100) {
        cout << "[Error] Calificacion fuera de rango o invalida.\n";
        limpiarEntrada();
        return;
    }

    
    char letra;
    switch (nota / 10) {
        case 10:
        case 9:  letra = 'A'; break;
        case 8:  letra = 'B'; break;
        case 7:  letra = 'C'; break;
        case 6:  letra = 'D'; break;
        default: letra = 'F'; break;
    }

    cout << "La calificacion correspondiente es: '" << letra << "'\n";
}

// P 4 
void problema4() {
    cout << "\n--- Problema 4: Primeras 20 potencias de 4 ---\n";
    long long potencia = 1; 
    
    for (int i = 1; i <= 20; i++) {
        potencia *= 4;
        cout << "4^" << i << " = " << potencia << "\n";
    }
}

// P 5 
void problema5() {
    cout << "\n--- Problema 5: Mayor y Menor de una serie ---\n";
    
    cout << "1. Ingresar los datos manualmente (100 numeros).\n";
    cout << "2. Simular los 100 numeros automaticamente para prueba rapida.\n";
    cout << "Selecciona modo (1 o 2): ";
    int modo;
    cin >> modo;

    int mayor, menor, actual;
    int totalNumeros = 100;

    if (modo == 2) {
        cout << "\nGenerando 100 numeros de prueba aleatorios...\n";
        mayor = menor = rand() % 500;
        for (int i = 2; i <= totalNumeros; i++) {
            actual = rand() % 500; 
            if (actual > mayor) mayor = actual;
            if (actual < menor) menor = actual;
        }
    } else {
        limpiarEntrada();
        int contador = 1;
        while (contador <= totalNumeros) {
            cout << "Ingresa el numero (" << contador << "/" << totalNumeros << "): ";
            if (!(cin >> actual)) {
                cout << "[Error] Entrada invalida.\n";
                limpiarEntrada();
                continue;
            }
            if (contador == 1) {
                mayor = menor = actual; 
            } else {
                if (actual > mayor) mayor = actual;
                if (actual < menor) menor = actual;
            }
            contador++;
        }
    }

    cout << "\nResultados de la serie de 100 numeros:\n";
    cout << "-> Numero MAYOR: " << mayor << "\n";
    cout << "-> Numero MENOR: " << menor << "\n";
}

// P 6 
void problema6() {
    cout << "\n--- Problema 6: Conversor de tiempo ---\n";
    long long totalMinutos;
    cout << "Ingresa la cantidad de minutos: ";
    if (!(cin >> totalMinutos) || totalMinutos < 0) {
        cout << "[Error] Cantidad invalida.\n";
        limpiarEntrada();
        return;
    }

    // Calculos de conversion
    long long dias = totalMinutos / (24 * 60);
    long long restoMinutos = totalMinutos % (24 * 60);
    long long horas = restoMinutos / 60;
    long long minutos = restoMinutos % 60;

    cout << "\nEquivalencia:\n";
    cout << dias << " dias, " << horas << " horas y " << minutos << " minutos.\n";
}

// P 7
void problema7() {
    cout << "\n--- Problema 7: Analisis de pares entre 20 y 400 ---\n";
    
    long long suma = 0;
    long double producto = 1.0; 
    int cantidad = 0;

    // Primer bucle calcular Suma, Producto y Cantidad para obtener el promedio
    for (int i = 20; i <= 400; i += 2) {
        suma += i;
        producto *= i;
        cantidad++;
    }

    double promedio = static_cast<double>(suma) / cantidad;

    // Segundo bucle contar cuantos de esos numeros son mayores al promedio
    int mayoresQuePromedio = 0;
    for (int i = 20; i <= 400; i += 2) {
        if (i > promedio) {
            mayoresQuePromedio++;
        }
    }

    // Despliegue de resultados formato cientifico para el producto gigante
    cout << "1. Suma de todos los pares: " << suma << "\n";
    cout << "2. Producto total: " << scientific << setprecision(4) << producto << "\n";
    cout << fixed << setprecision(2); 
    cout << "3. Promedio calculado: " << promedio << "\n";
    cout << "4. Cantidad de pares mayores que el promedio (" << promedio << "): " << mayoresQuePromedio << "\n";
}