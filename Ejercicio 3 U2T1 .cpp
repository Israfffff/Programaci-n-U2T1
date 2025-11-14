#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
double calculardiscriminante(double a, double b, double c) {          //funcion para calcular el discriminante
    return b * b - 4 * a * c;
}
void calcularsoluciones(double a, double b, double c, double D) {     //funcion para calcular las soluciones
    if (D > 0) {                                                      // dos soluciones reales y distintas
        double raiz1 = (-b + sqrt(D)) / (2 * a);
        double raiz2 = (-b - sqrt(D)) / (2 * a);
        cout << "Dos soluciones reales y distintas:" << endl;
        cout << fixed << setprecision(2) << "Raiz 1: " << raiz1 << endl;
        cout << fixed << setprecision(2) << "Raiz 2: " << raiz2 << endl;
    } else if (D == 0) {                                                 // una solucion real doble
        double raiz = -b / (2 * a);
        cout << "Una solucion real doble:" << endl;
        cout << fixed << setprecision(2) << "Raiz: " << raiz << endl;
    } else {                                                           // dos soluciones complejas
        double real = -b / (2 * a);
        double imag = sqrt(-D) / (2 * a);
        cout << "Dos soluciones complejas:" << endl;
        cout << fixed << setprecision(2) << "Raiz 1: " << real << " + " << imag << "i" << endl;
        cout << fixed << setprecision(2) << "Raiz 2: " << real << " - " << imag << "i" << endl;
    }
}
int main() {
    double a, b, c;
    cout << "Ingrese los datos de a, b y c para la ecuacion cuadratica (ax^2 + bx + c = 0): " << endl; // entrada de los coeficientes
    cin >> a; 
    cin >> b;
    cin >> c;
    double D = calculardiscriminante(a, b, c);          //llamada a la funcion para calcular el discriminante
    calcularsoluciones(a, b, c, D);              //llamada a la funcion para calcular las soluciones
    return 0;
}
