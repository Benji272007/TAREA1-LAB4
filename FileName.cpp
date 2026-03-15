#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class Palabra {
public:
    string lista[5] = { "computadora","guitarra","programa","universidad","bolivia" };
    string secreta;
    string progreso;

    void elegirPalabra() {
        int indice = rand() % 5;
        secreta = lista[indice];

        progreso = "";
        for (int i = 0; i < secreta.length(); i++)
            progreso += "_";
    }

    void mostrar() {
        cout << "Palabra: " << progreso << endl;
    }

    bool verificarLetra(char letra) {
        bool encontrada = false;

        for (int i = 0; i < secreta.length(); i++) {
            if (secreta[i] == letra) {
                progreso[i] = letra;
                encontrada = true;
            }
        }

        return encontrada;
    }
};

class Juego {
public:
    Palabra palabra;
    int intentos = 6;

    void iniciar() {

        palabra.elegirPalabra();

        while (intentos > 0) {

            palabra.mostrar();

            char letra;
            cout << "Ingresa una letra: ";
            cin >> letra;

            if (palabra.verificarLetra(letra))
                cout << "Correcto\n";
            else {
                cout << "Incorrecto\n";
                intentos--;
            }

            if (palabra.progreso == palabra.secreta) {
                cout << "Ganaste!\n";
                return;
            }

            cout << "Intentos restantes: " << intentos << endl;
        }

        cout << "Perdiste. La palabra era: " << palabra.secreta << endl;
    }
};

int main() {

    srand(time(0));

    Juego juego;
    juego.iniciar();

    return 0;
}