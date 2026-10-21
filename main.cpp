#include <iostream>
#include <string>          
using namespace std;

int main() {
    // variables
    string nombres;
    int opcion;

    cout << "\nBienvenidos al Torneo de Puchamones" << endl;
    cout << "\nIngresa tu nombre: ";
    cin >> nombres;
    cout << "\n¡Hola " << nombres << ", ¿cómo estás?" << endl;

    cout << "\n¿En qué consiste?" << endl;
    cout << "Puchamones es un torneo en el cual dos criaturas se enfrentarán por turnos." << endl;
    cout << "\nCada criatura tendrá puntos de vida, ataque y defensa; "
         << "lucharán hasta que una se quede sin vida." << endl;
    cout << "\nPero también viene lo interesante: podrás apostar por la criatura "
         << "que creas que ganará." << endl;

    cout << "\n¿Deseas participar en el torneo?" << endl;
    cout << "Elige:" << endl;
    cout << "1. Sí" << endl;
    cout << "2. No" << endl;
    cout << "Opción: ";
    cin >> opcion;

    if (opcion == 1) {
        cout << "\n¡¡VAMOS A LA BATALLA!!" << endl;
    } else if (opcion == 2) {
        cout << "\nVuelve cuando estés listo o lista." << endl;
    } else {
        cout << "\nOpción no válida." << endl;
    }

    return 0;
}
