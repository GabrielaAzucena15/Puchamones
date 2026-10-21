#include <iostream>
#include <string>

using namespace std;

int main() {
    // variables
    string nombre;
    string nombreCriatura;
    int opcion;

    cout << "\nBienvenidos al Torneo de Puchamones" << endl;

    cout << "\nIngresa tu nombre: ";
    cin >> nombre;

    while (nombre.length() < 2) {
        cout << "Nombre muy corto. Intenta de nuevo: ";
        cin >> nombre;
    }

    cout << "\nHola " << nombre << ", como estas?" << endl;

    cout << "\nDeseas participar en el torneo?" << endl;
    cout << "Elige:" << endl;
    cout << "1. Si" << endl;
    cout << "2. No" << endl;
    cout << "Opcion: ";
    cin >> opcion;

    if (opcion == 1) {
        cout << "\nEn que consiste?" << endl;
        cout << "Puchamones es un torneo en el cual dos criaturas se enfrentaran por turnos." << endl;
        cout << "\nCada criatura tendra puntos de vida, ataque y defensa; "
             << "lucharan hasta la muerte." << endl;
        cout << "\nPero tambien viene lo interesante: podras apostar por la criatura "
             << "que creas que ganara." << endl;

        cout << "\nPresiona Enter para continuar...";
        cin.ignore();
        cin.get();

        cout << "\nComo quieres que se llame tu criatura? ";
        cin >> nombreCriatura;

        while (nombreCriatura.length() < 2) {
            cout << "Nombre muy corto. Intenta de nuevo: ";
            cin >> nombreCriatura;
        }

        cout << "\nTu criatura se llama " << nombreCriatura << "!" << endl;
        cout << "VAMOS A LA BATALLA!!" << endl;

    } else if (opcion == 2) {
        cout << "\nVuelve cuando estes listo o lista." << endl;
    } else {
        cout << "\nOpcion no valida." << endl;
    }

    return 0;
}
