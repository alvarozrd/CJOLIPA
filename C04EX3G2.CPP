//C04EX3G.CPP

#include <iostream>

using namespace std;

int main(void)
{
    int16_t a, b, c, d, r1, r2;

    cout << "Informe o valor para <A>: "; cin >> a;
    cin.ignore(80, '\n');
    cout << "Informe o valor para <B>: "; cin >> b;
    cin.ignore(80, '\n');
    cout << "Informe o valor para <C>: "; cin >> c;
    cin.ignore(80, '\n');
    cout << "Informe o valor para <D>: "; cin >> d;
    cin.ignore(80, '\n');

    cout << endl << endl;

    r1 = a % 2;
    r2 = a % 3;
    if(r1 and r2 == 0)
        {
        cout << "Resultado: " << a << endl;
        }
    else
        {
        cout << a << " nao e divisivel por 2 e 3." << endl;
        }

    r1 = b % 2;
    r2 = b % 3;
    if(r1 and r2 == 0)
        {
        cout << "Resultado: " << b << endl;
        }
    else
        {
        cout << b << " nao e divisivel por 2 e 3 " << endl;
        }

    r1 = c % 2;
    r2 = c % 3;
    if(r1 and r2 == 0)
        {
        cout << "Resultado: " << c << endl;
        }
    else
        {
        cout << c << " nao e divisivel por 2 e 3 " << endl;
        }

    r1 = d % 2;
    r2 = d % 3;
    if(r1 and r2 == 0)
        {
        cout << "Resultado: " << d << endl;
        }
    else
        {
        cout << d << " nao e divisivel por 2 e 3 " << endl;
        }

    cout << endl << endl;
    cout << " Tecle <Enter> para encerrar... ";
    cin.get();
    return 0;

}