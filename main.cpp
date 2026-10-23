//librerias
#include <iostream>
#include <iomanip>
#include <limits>
#include <random>
#include <string>

using namespace std;

//estructura de crituras
struct Criatura {
    string nombre;
    double vida = 100.0;
    int ataque = 0;
    int defensa = 0;
    int golpesHechos = 0;
    int golpesRecibidos = 0;
};

//leer numeros
int leerEntero(const string& mensaje, int minimo, int maximo) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor && valor >= minimo && valor <= maximo) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        }

        cout << "Entrada no valida. Intenta de nuevo.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}
//nombres
string leerNombre(const string& mensaje) {
    string nombre;
    do {
        cout << mensaje;
        getline(cin, nombre);
        if (nombre.length() < 2) {
            cout << "El nombre debe tener al menos dos caracteres.\n";
        }
    } while (nombre.length() < 2);
    return nombre;
}

//mostrar tablas
void mostrarResumen(int dineroApostado, int dineroGanado, int peleas,
                   int apuestasGanadas, int apuestasPerdidas) {
    cout << "\n\033[36m========== RESUMEN DEL TORNEO ==========\033[37m\n";
    cout << "Dinero total apostado: $" << dineroApostado << '\n';
    cout << "Dinero total ganado:   $" << dineroGanado << '\n';
    cout << "Peleas disputadas:     " << peleas << '\n';
    cout << "Apuestas ganadas:      " << apuestasGanadas << '\n';
    cout << "Apuestas perdidas:     " << apuestasPerdidas << '\n';

    //constantes
    const double porcentajeGanadas = peleas == 0 ? 0.0 :
        100.0 * apuestasGanadas / peleas;
    const double porcentajePerdidas = peleas == 0 ? 0.0 :
        100.0 * apuestasPerdidas / peleas;
    const int barrasGanadas = static_cast<int>(porcentajeGanadas / 5.0);
    const int barrasPerdidas = static_cast<int>(porcentajePerdidas / 5.0);

    cout << fixed << setprecision(1);
    cout << "\nPorcentaje de apuestas:\n";
    cout << "Ganadas  [" << string(barrasGanadas, '#')
         << string(20 - barrasGanadas, '-') << "] "
         << porcentajeGanadas << "%\n";
    cout << "Perdidas [" << string(barrasPerdidas, '#')
         << string(20 - barrasPerdidas, '-') << "] "
         << porcentajePerdidas << "%\n";
    cout << "\nGracias por participar en el Torneo de Puchamones. "
         << "Hasta pronto!\n";
}

void mostrarTabla(const Criatura& criatura1, const Criatura& criatura2,
                  const string& ganador) {
    cout << "\n\033[36m================ RESULTADOS ================\033[37m\n";
    cout << left << setw(20) << "Criatura" << setw(12) << "Ataque"
         << setw(12) << "Defensa" << setw(15) << "Golpes hechos"
         << setw(18) << "Golpes recibidos" << "Resultado\n";

    const Criatura criaturas[] = {criatura1, criatura2};
    for (const Criatura& criatura : criaturas) {
        cout << left << setw(20) << criatura.nombre << setw(12) << criatura.ataque
             << setw(12) << criatura.defensa << setw(15) << criatura.golpesHechos
             << setw(18) << criatura.golpesRecibidos
             << (criatura.nombre == ganador ? "Gano" : "Perdio") << '\n';
    }
}

void mostrarArtGallina(){
        cout << "\n";
        cout << R"(
        .     . .           .    .:@@@@@@@@@@@@#..
        ..                    ...@@##*%@#*****@@@+..
    . .          ..           .  %@##************%@=
.        .  .  .    .             .@@#*+++++++***%@=
      .      . .    ..           ..@@++++++++++*#%@=  .
   .......     .  .          .   @@++++++++++++++#@=..
..-+%%%%%--   .  . .    .      --@@+++++%@*++++++=-*%=-
 :@%+++++%%-:    .          .  @@##+++++%%*+++===++++%@
-=@%***++++%#-:               .@@##+++++++++**###%@%###
@@@%###**+++*%#-:  .         :-@@##+++++++++##***%@=  .
@@#*+++*#+++++*@*::::::::::::%@##*++++++++++##***%@=:.
##%#*++++##**+++*%%%%%%%%%%%%*+####**++*++++++++***%@:
=+@@#*+++++**++++++++++++++++++++*****##*+++**++++*%@:
@@%%**+**+++++++++******+++++++++++++***********+**%%++
@@##**+**+++++*###******++++++++++++++++++**++**+++**@@
+*%%##*++++####%%#+++++++++++++++++**++++++++++++++++@@
 :@@###**++@@%#*+++++++++++++++++++##++++++++++++++++@@
..+*%%###**@@++++++++++++++++++++++##++++++++++++++**@@
   =@%#####@@%#*****+++++++++++++**@%++++++++++++++*#@@
   :=*@%###%%@@*****+++++++++****%%##+++++++++**+**##@@
     ::#@####%%%%%*************%@##+++++*#++++**###%@=:
    .  #@######%%%%%%%%%%%%%%%%##+++++++***#++#####@@:
       :-@@######***%%%%%%%%%#*++++++#*+++***####%@+-.
  .   . .--@@#######*********++++++++*++*######%@*-.
        . .-=@@@%#####***********#########%@@@@#-:
            ....+@@@##*******#######%@@@@@-......    .
  .        .    ....@@@@###%@@@@@@@@%.......      . .
 .     .    .      ...@@==@+...@@==@%..       . .
 .       .     .     .@@-=@+.  @@==@@%=  .      .
  .          . .   .%%==--==-#%==--===#%:.  .      .
         .        ..@@@@@@@@@@@@@@@@@@@@-      .
         "Vuelve cuando estes listo o lista."
    )" << endl;
}

void mostrarArtInicio() {
    cout << "\033[34m" R"ART(
$$$$$$$$$&&+ $$$$X  +$$$$:  $$$$$$$$ +$$$$;  $$$$X  +&&$$$$&+  X$$$X   ;$$$$+  $$$$$$$&:  $$$X+  +$$$$$$$$$$$$$$$$$ +&&$$$$$&&x
&;;;;;;;;;+&&&...X  x:..;$XX........X&:..;+  &...X x&;:::::+&& $;;;+$X$x;;;+$x$:.......x$X+....$X&...+&;::::::::::&&&+:::::::;;&
&;;;X&&&X;;;&&...X  x:..;&+...&&&&..$&;..;&&&$...X&X:::X&X:::x&&;;;;;++;;;;+&&...X&&&:..:&+.....;$...+&;:::&&&&&&&&&;::x&&&$+;+&
$;;;X&&&x;;+&&...X  x:..;&+...x  X&&&&;..........X&:::+&&&X:::&&;;;X+;;XX;;+&&...X  +:..:&+..........+&;::::::::&& x&;::::::;&X
&;;;;;;;;+$&&&...X  x:..;&+...X  ;xxx$:..:XXXX...X&:::::::::::&&;;;X&$$&X;;+&&...X  x:..:&+...$X.....+&;:::XXXXX&&  X&$XXXXx::+&
&;;;X&&&&&X  &...$&&&:..;&+...&&&&:.X&;..;X ;$...X&:::+&&&X:::&&;;;X;  xX;;+&&...X&&&:..:&+...X:&+...+&;::;&&&&&&&;$+;;X&&&X:::$&
&;;;X        &$;......:X&&&X........X&;..;+  &...X&:::+  .X:::&&;;;X   ;X;;+&&$:......:X&&+...X  x...+&;::::::::::&&&x;::::::;&&
&&&&&         $&&&&&&&&&;  &&&&&&&&&&&&&&&+  &&&&&&&&&&. .&&&&&&&&&&   ;&&&&x $&&&&&&&&&;.&&&&X  x&&&&&&&&&&&&&&&&& +&&&&&&&&&x

)ART" << "\033[37m" << endl;

    cout << "\nPresiona Enter para continuar...";
    cin.get();
}

int main() {
    system("mode con: cols=130 lines=40");
    mostrarArtInicio();
    cout << "\033[31m\n             Bienvenidos al Torneo de Puchamones\033[37m\n";

    const string nombre = leerNombre("\nIngresa tu nombre: ");
    cout << "\nHola " << nombre << ", bienvenido al torneo.\n";

    int dinero = 1000;
    int dineroApostado = 0;
    int dineroGanado = 0;
    int peleas = 0;
    int apuestasGanadas = 0;
    int apuestasPerdidas = 0;

    cout << "\nComienzas con $" << dinero << " para apostar.\n";
    cout << "Dos criaturas lucharan por turnos. Antes de cada combate podras "
         << "apostar por quien crees que ganara.\n";
    const int participar = leerEntero("\nDeseas participar? (1: Si, 2: No): ", 1, 2);

    if (participar == 2) {
        mostrarArtGallina();
        return 0;
    }

    const string nombreCriatura1 = leerNombre("\nNombre de la primera criatura: ");
    const string nombreCriatura2 = leerNombre("Nombre de la segunda criatura: ");
    mt19937 generador(random_device{}());
    uniform_int_distribution<int> atributoAleatorio(50, 100);
    uniform_int_distribution<int> atacanteAleatorio(0, 1);
    uniform_int_distribution<int> porcentajeAleatorio(5, 10);
    bool seguirJugando = true;

    while (seguirJugando && dinero > 0) {
        Criatura criaturas[2] = {
            {nombreCriatura1, 100.0, atributoAleatorio(generador),
             atributoAleatorio(generador)},
            {nombreCriatura2, 100.0, atributoAleatorio(generador),
             atributoAleatorio(generador)}
        };

        cout << "\n\033[33mProximo combate: " << criaturas[0].nombre
             << " contra " << criaturas[1].nombre << "\033[37m\n";
        cout << "Saldo disponible: $" << dinero << '\n';
        cout << "Elige a quien apoyar:\n1. " << criaturas[0].nombre
             << "\n2. " << criaturas[1].nombre << '\n';
        const int seleccion = leerEntero("Tu apuesta: ", 1, 2);
        const int apuesta = leerEntero("Cuanto deseas apostar? $", 1, dinero);
        dinero -= apuesta;
        dineroApostado += apuesta;
        cout << "\nApuesta registrada. Que comience el combate!\n";

        int turno = 1;
        while (criaturas[0].vida > 0 && criaturas[1].vida > 0) {
            const int indiceAtacante = atacanteAleatorio(generador);
            const int indiceDefensor = 1 - indiceAtacante;
            Criatura& atacante = criaturas[indiceAtacante];
            Criatura& defensor = criaturas[indiceDefensor];
            double danio;

            if (atacante.ataque > defensor.defensa) {
                danio = atacante.ataque - defensor.defensa;
            } else {
                const int porcentaje = porcentajeAleatorio(generador);
                danio = defensor.defensa * porcentaje / 100.0;
            }
            if (danio > defensor.vida) {
                danio = defensor.vida;
            }
        //acumulador
            ++atacante.golpesHechos;
            ++defensor.golpesRecibidos;
            defensor.vida -= danio;

            //usar fixed para que me de enteros
            cout << fixed << setprecision(1);
            cout << "\n--- Turno " << turno++ << " ---\n";
            cout << atacante.nombre << " ataca a " << defensor.nombre
                 << " y causa " << danio << " de dano.\n";
            cout << "Vida de " << defensor.nombre << ": "
                 << defensor.vida << "/100\n";

            if (defensor.vida <= 0) {
                cout << "\n" << defensor.nombre << " ha sido derrotado!\n";
            }
        }

        const int indiceGanador = criaturas[0].vida > 0 ? 0 : 1;
        cout << "\n\033[32mLa criatura ganadora es "
             << criaturas[indiceGanador].nombre << "!\033[37m\n";
        mostrarTabla(criaturas[0], criaturas[1], criaturas[indiceGanador].nombre);
        ++peleas;

        if (indiceGanador == seleccion - 1) {
            const int premio = apuesta * 2;
            dinero += premio;
            dineroGanado += premio;
            ++apuestasGanadas;
            cout << "\nAcertaste! Recibes el doble de tu apuesta: $"
                 << premio << ".\n";
        } else {
            ++apuestasPerdidas;
            cout << "\nNo acertaste. Perdiste la apuesta de $" << apuesta
                 << ".\n";
        }
        cout << "Saldo actual: $" << dinero << '\n';

        if (dinero > 0) {
            seguirJugando = leerEntero(
                "\nDeseas jugar otra vez? (1: Si, 2: No): ", 1, 2) == 1;
        } else {
            cout << "\nTe has quedado sin dinero para apostar.\n";
        }
    }

    mostrarResumen(dineroApostado, dineroGanado, peleas,
                   apuestasGanadas, apuestasPerdidas);
    return 0;
}
