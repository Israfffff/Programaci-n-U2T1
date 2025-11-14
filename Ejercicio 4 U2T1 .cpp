#include <iostream>
using namespace std;
void convertirunidad(int numero) {            //funcion para convertir la unidad
    switch (numero) {                         // Estructura de decision  (switch)
        case 1: cout << "uno"; break;         //casos especiales para cada numero
        case 2: cout << "dos"; break;
        case 3: cout << "tres"; break;
        case 4: cout << "cuatro"; break;
        case 5: cout << "cinco"; break;
        case 6: cout << "seis"; break;
        case 7: cout << "siete"; break;
        case 8: cout << "ocho"; break;
        case 9: cout << "nueve"; break;
    }
}
void convertirdecena(int numero) {
    if (numero >= 10 && numero < 20) {       //casos especiales para numeros entre 10 y 19
        switch (numero) {                     
            case 10: cout << "diez"; break;            
            case 11: cout << "once"; break;
            case 12: cout << "doce"; break;
            case 13: cout << "trece"; break;
            case 14: cout << "catorce"; break;
            case 15: cout << "quince"; break;
            case 16: cout << "dieciseis"; break;
            case 17: cout << "diecisiete"; break;
            case 18: cout << "dieciocho"; break;
            case 19: cout << "diecinueve"; break;
        }
    } else {
        int decena = numero / 10;                  //obtenemos la decena
        int unidad = numero % 10;                  //obtenemos la unidad
        switch (decena) {                            
            case 2: cout << "veinte"; break;
            case 3: cout << "treinta"; break;
            case 4: cout << "cuarenta"; break;
            case 5: cout << "cincuenta"; break;
            case 6: cout << "sesenta"; break;
            case 7: cout << "setenta"; break;
            case 8: cout << "ochenta"; break;
            case 9: cout << "noventa"; break;
        }
        if (unidad > 0) {
            cout << " y ";
            convertirunidad(unidad);         //llamada a la funcion para convertir la unidad
        }
    }
}
void convertircentena(int numero) {          //funcion para convertir la centena
    int centena = numero / 100;             //obtenemos la centena
    int resto = numero % 100;                //obtenemos el resto para convertir la decena y unidad
    switch (centena) {                      
        case 1: 
            if (resto == 0) {                 //caso especial para 100
                cout << "cien";
                return;
            } else {
                cout << "ciento";             //caso general para 100-199
            }
            break;
        case 2: cout << "doscientos"; break;          //casos especiales para cada centena
        case 3: cout << "trescientos"; break;
        case 4: cout << "cuatrocientos"; break;
        case 5: cout << "quinientos"; break;
        case 6: cout << "seiscientos"; break;
        case 7: cout << "setecientos"; break;
        case 8: cout << "ochocientos"; break;
        case 9: cout << "novecientos"; break;
    }
    if (resto > 0) {
        cout << " ";
        convertirdecena(resto);               //llamada a la funcion para convertir la decena y unidad
    }
}
int main() {
    int numero;
    cout << "Ingrese un numero entero positivo entre 1 y 999: ";       //entrada del numero
    cin >> numero;

    if (numero < 1 || numero > 999) {                    //validacion del rango
        cout << "Numero fuera de rango." << endl;     
        return 1; 
    }

    if (numero >= 100) {                        //llamada a la funcion correspondiente segun el rango
        convertircentena(numero);               //llamada a la funcion para convertir la centena
    } else if (numero >= 10) {                  //llamada a la funcion para convertir la decena
        convertirdecena(numero);                //llamada a la funcion para convertir la decena
    } else {                                    
        convertirunidad(numero);                //llamada a la funcion para convertir la unidad
    }

    cout << endl;
    return 0;
}
