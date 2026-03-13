//C03EX4C.CPP

#include <iostream>
#include <cmath>
using namespace std;

int main(void)

{ 
    float altura, r, volume;

    cout << "Informe o valor da altura: "; 
    cin >> altura;
    cin.ignore(80, '\n');
    cout << "Informe o valor do raio: ";
    cin >> r;
    cin.ignore(80, '\n');

    volume = 3.14159 * pow(r, 2) * altura;

    cout << "Volume da lata: " << volume;
    cout << endl << endl;

    cout << "Pressione <Enter> para encerrar o programa...";
    cin.get();
    return 0;
}