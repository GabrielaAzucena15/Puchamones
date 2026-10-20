#include <iostream>
using namespace std;

int main(){
    //variables
    int opcion;

    
   //aqui comienza el programa
    cout<<"\n ¡Hola Hola Juegadores¡, ¿Como estan?"<<endl;

    cout<<"\nBienvenidos al Torneo de puchamones"<<endl;

    cout<<"\n¿En que consiste?"<<endl;
    cout<<"Puchamones es un Torneo en el cual dos crituras se enfrentaran por turnos"<<endl;
    cout<<"\nCada criatura tendra puntos de vida, ataque y defensa; Las criaturas lucharan hasta que una se quede sin vida. "<<endl;
    cout<<"\nPero tambien viene lo interesante, que tambien podras apostar por la criatura que creas que gane."<<endl;


     //aqui le pregunta al jugador si desea jugar o no
    cout<<"\n¿Deseas participar en el torneo?"<<endl;
    cout<<"Elije"<<endl;
    cout<<"Si."<<endl;
    cout<<"No."<<endl;
    cin>>opcion;

    if(opcion == 1){

        cout<<"\n !!VAMOS A LA BATALLA!!"<<endl;
    } else if(opcion == 2) {

         cout<<"\n vuelve cuando estes listo o lista "<<endl;
    }


    return 0;
}

