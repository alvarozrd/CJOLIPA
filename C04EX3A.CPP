//C04EX3A.CPP

#include <iostream>
using namespace std;

int main(void)
{
    int16_t a, b, r;

    cout << "Entre o valor de <a>: "; cin >> a;
    cout << "Entre o valor de <b>: "; cin >> b;

    if (a > b)
        r = a - b;
    else
        r = b - a;

    cout << "O resultado da diferenca do maior pelo menor e: " << r << endl;

    cout << "Tecle <Enter> para encerrar o programa...";
    cin.get();
    return 0;

}