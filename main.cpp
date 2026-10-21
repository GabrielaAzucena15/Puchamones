#include <iostream>
#include <string>

using namespace std;
// colores en ANSI  31 31 33 34 34 36 37
void mostrarArtInicio() {
    cout << "\033[34m" R"ART(
$$$$$$$$$&&+ $$$$X  +$$$$:  $$$$$$$$ +$$$$;  $$$$X  +&&$$$$&+  X$$$X   ;$$$$+  $$$$$$$&:  $$$X+  +$$$$$$$$$$$$$$$$$ +&&$$$$$&&x
&;;;;;;;;;+&&&...X  x:..;$XX........X&:..;+  &...X x&;:::::+&& $;;;+$X$x;;;+$x$:.......x$X+....$X&...+&;::::::::::&&&+:::::::;;&
&;;;X&&&X;;;&&...X  x:..;&+...&&&&..$&;..;&&&$...X&X:::X&X:::x&&;;;;;++;;;;+&&...X&&&:..:&+.....;$...+&;:::&&&&&&&&&;::x&&&$+;+&
$;;;X&&&x;;+&&...X  x:..;&+...x  X&&&&;..........X&:::+&&&X:::&&;;;X+;;XX;;+&&...X  +:..:&+..........+&;::::::::&& x&;::::::;&X
&;;;;;;;;+$&&&...X  x:..;&+...X  ;xxx$:..:XXXX...X&:::::::::::&&;;;X&$$&X;;+&&...X  x:..:&+...$X.....+&;:::XXXXX&&  X&$XXXXx::+&
&;;;X&&&&&X  &...$&&&:..;&+...&&&&:.X&;..;X ;$...X&:::+&&&X:::&&;;;X;  xX;;+&&...X&&&:..:&+...X:&+...+&;::;&&&&&&&;$+;;X&&&X:::$
&;;;X        &$;......:X&&&X........X&;..;+  &...X&:::+  .X:::&&;;;X   ;X;;+&&$:......:X&&+...X  x...+&;::::::::::&&&x;::::::;&&
&&&&&         $&&&&&&&&&;  &&&&&&&&&&&&&&&+  &&&&&&&&&&. .&&&&&&&&&&   ;&&&&x $&&&&&&&&&;.&&&&X  x&&&&&&&&&&&&&&&&& +&&&&&&&&&x

)ART" << "\033[37m" << endl;

    cout << "\nPresiona Enter para continuar...";
    cin.get();
}

int main() {
    system("mode con: cols=130 lines=40");

    mostrarArtInicio();

    // ---- Variables ----
    string nombre;
    string nombreCriatura;
    int opcion;

    cout << "\033[31m" "\n             Bienvenidos al Torneo de Puchamones"<< "\033[37m" << endl;

    // ---- Pedir nombre ----
    cout << "\nIngresa tu nombre: ";
    cin >> nombre;

    while (nombre.length() < 2) {
        cout << "Nombre muy corto. Intenta de nuevo: ";
        cin >> nombre;
    }

    cout << "\nHola " << nombre << ",te propongo algo?" << endl;

    // ---- Menú ----
    cout << "\nDeseas participar en el torneo?" << endl;
    cout << "Elige:" << endl;
    cout << "1. Si" << endl;
    cout << "2. No" << endl;
    cout << "Opcion: ";
    cin >> opcion;

    if (opcion == 1) {
        // ---- Explicacion (solo si dice que si) ----
        cout << "\nEn que consiste?" << endl;
        cout << "\nPuchamones es un torneo en el cual dos criaturas se enfrentaran por turnos." << endl;
        cout << "\nCada criatura tendra puntos de vida, ataque y defensa; "
             << "lucharan hasta la muerte." << endl;
        cout << "\nPero tambien viene lo interesante: podras apostar por la criatura "
             << "que creas que ganara." << endl;

        // ---- Pausa ----
        cout << "\nPresiona Enter para continuar...";
        cin.ignore();
        cin.get();

        // ---- Nombre de la criatura ----
        cout << "\nComo quieres que se llame tu criatura? ";
        cin >> nombreCriatura;

        while (nombreCriatura.length() < 2) {
            cout << "Nombre muy corto. Intenta de nuevo: ";
            cin >> nombreCriatura;
        }

        cout << "\nTu criatura se llama " << nombreCriatura << "!" << endl;
        cout << "VAMOS A LA BATALLA!!" << endl;

    } else if (opcion == 2) {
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
    } else {
        cout << "\nOpcion no valida." << endl;
    }

    return 0;
}
