#include <iostream>
using namespace std;           // funcion para calcular las monedas 
void calcularMonedas(int cantidad, int &dolares, int &cincuentacentavos, int &veinticincocentavos, int &diezcentavos, int &cincocentavos, int &uncentavo) 
{                                        
    dolares = cantidad / 100;          //dolares (100 centavos)
    cantidad %= 100;
    cincuentacentavos = cantidad / 50;      //monedas DE 50 CENTAVOS
    cantidad %= 50;
    veinticincocentavos = cantidad / 25;    //monedas DE 25 CENTAVOS
    cantidad %= 25;
    diezcentavos = cantidad / 10;           //monedas DE 10 CENTAVOS
    cantidad %= 10; 
    cincocentavos = cantidad / 5;          //monedas DE 5 CENTAVOS
    cantidad %= 5;
    uncentavo = cantidad;                   //monedas DE 1 CENTAVO
}
int main() {
    int cantidad;
    cout << "Ingrese el dinero en centavos: ";
    cin >> cantidad;
    int dolares, cincuentacentavos, veinticincocentavos, diezcentavos, cincocentavos, uncentavo;  //variables para almacenar el numero de monedas
    calcularMonedas(cantidad, dolares, cincuentacentavos, veinticincocentavos, diezcentavos, cincocentavos, uncentavo);  //llamada a la funcion
    cout << dolares << " dolares"<< endl;
    cout << cincuentacentavos << " monedas de 50 centavos"<< endl;  
    cout << veinticincocentavos << " monedas de 25 centavos"<< endl;
    cout << diezcentavos << " monedas de 10 centavos"<< endl;
    cout << cincocentavos << " monedas de 5 centavos"<< endl;
    cout << uncentavo << " monedas de 1 centavo"<< endl;

    return 0;
}






