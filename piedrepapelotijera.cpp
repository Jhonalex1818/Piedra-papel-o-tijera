
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

// Marcador del juego
int victorias = 0;
int derrotas = 0;
int empates = 0;

// Funcion para mostrar las opciones
void mostrar_opcion(int opcion) {
    if (opcion == 1) {
        cout << "Piedra";
    }
    else if (opcion == 2) {
        cout << "Papel";
    }
    else if (opcion == 3) {
        cout << "Tijera";
    }
}

// Funcion para determinar el ganador
void determinar_ganador(int jugador, int computadora) {

    if (jugador == computadora) {
        cout << "¡Es un empate!\n";
        empates++;
    }
    else if (
        (jugador == 1 && computadora == 3) ||
        (jugador == 2 && computadora == 1) ||
        (jugador == 3 && computadora == 2)
    ) {
        cout << "¡Ganaste!\n";
        victorias++;
    }
    else {
        cout << "¡Perdiste!\n";
        derrotas++;
    }
}

// Funcion para mostrar el marcador
void mostrar_marcador() {
    cout << "\n------ MARCADOR ------\n";
    cout << "Victorias: " << victorias << endl;
    cout << "Derrotas: " << derrotas << endl;
    cout << "Empates: " << empates << endl;
    cout << "----------------------\n";
}

int main() {

    srand(time(0));

    int jugador;
    int computadora;
    char continuar = 's';

    cout << "==============================\n";
    cout << "   JUEGO PIEDRA, PAPEL O TIJERA\n";
    cout << "==============================\n";

    while (continuar == 's' || continuar == 'S') {

        cout << "\nSelecciona una opcion:\n";
        cout << "1. Piedra\n";
        cout << "2. Papel\n";
        cout << "3. Tijera\n";
        cout << "Ingresa tu opcion: ";

        // Validar que el jugador ingrese un numero
        if (!(cin >> jugador)) {
            cout << "Entrada incorrecta. Ingresa un numero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        // Validar que la opcion este entre 1 y 3
        if (jugador < 1 || jugador > 3) {
            cout << "Opcion no valida. Elige 1, 2 o 3.\n";
            continue;
        }

        // La computadora elige aleatoriamente
        computadora = rand() % 3 + 1;

        cout << "\nTu elegiste: ";
        mostrar_opcion(jugador);

        cout << "\nLa computadora eligio: ";
        mostrar_opcion(computadora);

        cout << "\n\nResultado: ";
        determinar_ganador(jugador, computadora);

        // Mostrar marcador actualizado
        mostrar_marcador();

        cout << "\n¿Deseas jugar otra vez? (s/n): ";
        cin >> continuar;
    }

    cout << "\n==============================\n";
    cout << "       FIN DEL JUEGO\n";
    cout << "==============================\n";

    mostrar_marcador();

    cout << "\nGracias por jugar.\n";

    return 0;
}
