//C03EX4I.CPP

#include <iostream>
#include <cmath>
using namespace std;

int main(void)
{
    int a;
    cout << "Entre um valor inteiro: ";
    cin >> a;
    cout << a << " elevado ao quadrado = " << pow(a, 2) << endl << endl;

    cout << "Pressione <Enter> para encerrar o programa. ";
    cin.get();
    return 0;
}
