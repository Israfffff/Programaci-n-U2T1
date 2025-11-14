#include <iostream>
using namespace std;

int main() {

    int opcion;                                                   //Agrego las variables necesarias para maejar las notas enteras
    int sumaEnteros = 0, contadorEnteros = 0;
    float sumaFlotantes = 0.0, contadorFlotantes = 0.0;
    float promedio;

    do {
        cout << "Seleccione el tipo de nota que va a ingresar:" << endl;         //Inicio del ciclo do-while
        cout << "1. Nota entera" << endl;                                         //Menu de opciones
        cout << "2. Nota flotante" << endl;                                      
        cout << "3. Terminar el ingreso de notas" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            int notaEntera;
            cout << "Ingrese la nota entera: ";                     //Acumulador de la notas enteras
            cin >> notaEntera;                                      //añadimos el contador de notas enteras
            sumaEnteros += notaEntera;
            contadorEnteros++;
        } else if (opcion == 2) {
            float notaFlotante;
            cout << "Ingrese la nota flotante: ";                     
            cin >> notaFlotante;
            sumaFlotantes += notaFlotante;                      //Acumulador de las notas flotantes
            contadorFlotantes++;                                 //añadimos el contador de notas flotantes
        } else if (opcion != 3) {
            cout << "Opcion no valida. Intente de nuevo." << endl;         //Mensaje de error para opcion invalida
        }
        
    } while (opcion != 3);                    //Condicion para seguir en el ciclo
    
    int totalNotas = contadorEnteros + contadorFlotantes;         // El contador de flotantes debe ser convertido a int para sumarlo al total
    float sumaTotal = sumaEnteros + sumaFlotantes;    
    if (totalNotas > 0) {                                   // Verifica que se haya ingresado al menos una nota para evitar división por cero
        promedio = sumaTotal / totalNotas;
        cout << "El promedio de las notas ingresadas es: " << promedio << endl;
    } else {
        cout << "No se ingresaron notas." << endl;
    }

    return 0;
}