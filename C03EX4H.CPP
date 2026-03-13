//C03EX4H.CPP

#include <iostream>
using namespace std;

int main(void)
{
    float comprimento, largura, altura;

    cout << "Entre o comprimento da caixa: ";
    cin >> comprimento;
    cin.ignore(80, '\n');
    cout << "Entre a largura da caixa: ";
    cin >> largura;
    cin.ignore(80, '\n');
    cout << "Entre a altura da caixa: ";
    cin >> altura;
    cin.ignore(80, '\n');

    cout << endl << endl;
    cout << "O volume da caixa e: " << comprimento * largura * altura << endl;
    cout << "Pressione <Enter> para encerrar o programa. ";
    cin.get();
    return 0;
}