//C03EX4A.CPP

#include <iostream>

using namespace std;
int main(void)

{
    float C, F;

    cout << "Temperatura em Celsius: "; cin >> C;
    cin.ignore(80, '\n');   

    F = (C * 9 / 5) + 32;
    cout << "Temperatura em Fahrenheit: " << F << endl;
    cout << endl; cout << endl;

    cout << "Pressione <Enter> para encerrar o programa...";
    cin.get();
    return 0;
}