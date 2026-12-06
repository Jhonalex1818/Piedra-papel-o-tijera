
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Funcion para determinar el ganador
string determinar_ganador(int jugador, int computadora) {

    if (jugador == computadora) {
        return "EMPATE";
    }
    else if (
        (jugador == 1 && computadora == 3) ||
        (jugador == 2 && computadora == 1) ||
        (jugador == 3 && computadora == 2)
    ) {
        return "GANASTE";
    }
    else {
        return "PERDISTE";
    }
}

// Funcion principal del juego
int main() {

    srand(time(0));

    int jugador;
    int computadora;

    cout << "==================================" << endl;
    cout << "       PIEDRA, PAPEL O TIJERA" << endl;
    cout << "==================================" << endl;

    cout << "\nSelecciona una opcion:" << endl;
    cout << "1. Piedra" << endl;
    cout << "2. Papel" << endl;
    cout << "3. Tijera" << endl;

    cout << "\nElige tu opcion: ";
    cin >> jugador;

    // Validar la seleccion
    if (jugador < 1 || jugador > 3) {
        cout << "\nOpcion no valida." << endl;
        return 0;
    }

    // Eleccion aleatoria de la computadora
    computadora = rand() % 3 + 1;

    cout << "\nTu eleccion: ";

    if (jugador == 1) cout << "Piedra";
    else if (jugador == 2) cout << "Papel";
    else cout << "Tijera";

    cout << "\nEleccion de la computadora: ";

    if (computadora == 1) cout << "Piedra";
    else if (computadora == 2) cout << "Papel";
    else cout << "Tijera";

    // Mostrar resultado
    cout << "\n\nResultado: "
         << determinar_ganador(jugador, computadora)
         << endl;

    cout << "\n==================================" << endl;
    cout << "          FIN DEL JUEGO" << endl;
    cout << "==================================" << endl;

    return 0;
}
