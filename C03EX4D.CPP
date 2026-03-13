//C03EX4D.CPP

#include <iostream>

using namespace std;

int main(void)

{ 
    float tempo, velocidade, distancia;
    float litros_usados;

    cout << "Qual o tempo de viagem (em horas)? ";
    cin >> tempo;
    cin.ignore(80, '\n');
    cout << "Qual a velocidade media (em km/h)? ";
    cin >> velocidade;
    cin.ignore(80, '\n');

    distancia = tempo * velocidade;
    litros_usados = distancia / 12;

    cout << endl << endl << "RESULTADOS:" << endl;
    
    cout << "A velocidade media foi de " << velocidade << " km/h";
    cout << endl;
    cout << "O tempo gasto foi de " << tempo << " horas";
    cout << endl;
    cout << "A distancia percorrida foi de " << distancia << " km";
    cout << endl;
    cout << "O total de litros usados foi de " << litros_usados << " litros";
    cout << endl << endl;

    cout << "Pressione <Enter> para encerrar o programa...";
    cin.get();
    return 0;
}